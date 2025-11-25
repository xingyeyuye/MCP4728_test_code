#include <Adafruit_MCP4728.h>
#include <Arduino.h>
#include <Wire.h>
#include <math.h>

/**
 * 概要：
 * MCP4728 通过 I2C 实时刷新输出，不写入其内部 EEPROM；当前配置为在 1 MHz I2C 下生成 4 路 2 kHz 波形。
 * 
 * 采样策略：
 *   每周期仅使用 kWaveTableSamples = 320 个采样点，以折中波形保真度与总线带宽。
 *   目标频率 kWaveFrequencyHz = 2000 Hz → kSampleRateHz = 640000 (2000 * 320)。
 *   单点间隔 kSamplePeriodUs ≈ 15.625 µs。
 * 
 * 波形表与幅度缩放：
 *   预计算的 waveTables 中每个原始采样 raw ∈ [-kDacMidpoint, +kDacMidpoint] = [-2047, +2047]。
 *   缩放公式：scaled = raw * amplitude / kDacMidpoint。
 *   输出码：output = offset + scaled，然后钳位到 [0, kDacMax]。
 *   这里的 amplitude 表示“相对 offset 的正/负峰值”（不是峰峰值），其峰峰值码 = 2 * amplitude。
 *   归一化（±1）到最终输出的数字增益 G = amplitude / 2047 (≈ amplitude / kDacMidpoint)。
 * 
 * 相位偏移：
 *   phaseStep 以采样点为单位（0..31），其对应角度 = phaseStep / 32 * 360°。
 *   示例：8 → 90°，16 → 180°。
 * 
 * 四个通道在 setup() 中的最终配置与数值范围（offset=2047）：
 *   A: 正弦 amplitude=1600 → 范围约 [447, 3647]  增益≈0.782  P-P=3200。
 *   B: 三角 amplitude=1800 → 范围约 [247, 3847]  增益≈0.879  P-P=3600，相位 +8 (≈90°)。
 *   C: 方波 amplitude=2000 → 范围约 [47, 4047]   增益≈0.977  P-P=4000。
 *   D: 正弦 amplitude=1000 → 范围约 [1047, 3047] 增益≈0.488  P-P=2000，相位 +16 (≈180°)。
 * 
 * 电压换算（需依据参考电压或供电 Vref）：
 *   Vout ≈ (code / 4095) * Vref。
 *   峰峰值电压 ≈ (2 * amplitude / 4095) * Vref。
 *   若使用内部 2.048 V 参考 (增益 x1) → 替换 Vref=2.048；若内部参考增益 x2 → Vref=4.096；外部参考则用实际 VDD。
 *  
 * EEPROM 说明：
 *   当前仅调用 mcp.setChannelValue() 进行瞬时寄存器更新，未调用任何 EEPROM 保存函数，因此掉电后不会自动保持这些电压与配置。
 *   若需掉电保持，可在所有 setChannelValue 之后调用库中可能存在的保存例程 (例如 saveToEEPROM / store 等，视库版本而定)。
 * 
 * 扩展建议：
 *   - 调整 kWaveFrequencyHz 需同步考虑 I2C 带宽与 MCU 定时精度。
 *   - 可添加动态命令接口以实时修改 amplitude/phaseStep。
 *   - 若接近满量程（方波 2000 → 4000 P-P）注意参考电压与负载引起的线性与建立时间问题。
 */
// 波形模式选择：
// MODE_BASE_32_2K  : 320 samples/cycle @ 2 kHz   → 640 kS/s （原始）
// MODE_HIGH_64_1K  : 640 samples/cycle @ 1 kHz   → 640 kS/s （提高分辨率，保持总带宽）
// MODE_HIGH_64_2K  : 640 samples/cycle @ 2 kHz   → 1280 kS/s （提高分辨率并保持频率，I2C 负载加倍）
// 注意：1280 kS/s 在 1 MHz I2C 下接近/超过安全余量。单独更新 4 通道若每通道 3~4 字节，将产生 ~384–512 kB/s 数据流。
// 若库不支持一次性批量写 4 通道（单事务），实际可能出现延迟抖动或丢相位（波形失真）。
// 可选改进：
//   1. 尝试提升 I2C 时钟（若 MCP4728 与主控支持更高，如 1.7–3.4 MHz）。
//   2. 使用库或自行实现“Fast Write/Sequential Write”减少开销 (地址+命令字节)。
//   3. 降低幅度变化频率或使用双缓冲合并写入。
//   4. 改用 SPI DAC 或并行 DAC 提升瞬时吞吐。
// 默认采用 MODE_HIGH_64_2K 以满足你的“保持 2 kHz 且提升分辨率”需求，可根据稳定性回退。

enum WaveMode : uint8_t {
  MODE_BASE_32_2K = 0,
  MODE_HIGH_64_1K,
  MODE_HIGH_64_2K
};

#ifndef WAVE_MODE_SELECTED
#define WAVE_MODE_SELECTED MODE_HIGH_64_2K
#endif

#if (WAVE_MODE_SELECTED == MODE_BASE_32_2K)
constexpr size_t kWaveTableSamples = 320;
constexpr uint32_t kWaveFrequencyHz = 2000;
constexpr uint32_t kSampleRateHz = kWaveFrequencyHz * kWaveTableSamples; // 640000
#elif (WAVE_MODE_SELECTED == MODE_HIGH_64_1K)
constexpr size_t kWaveTableSamples = 640;
constexpr uint32_t kSampleRateHz = 64000; // 保持总更新速率
constexpr uint32_t kWaveFrequencyHz = kSampleRateHz / kWaveTableSamples; // 1000
#elif (WAVE_MODE_SELECTED == MODE_HIGH_64_2K)
constexpr size_t kWaveTableSamples = 640;
constexpr uint32_t kWaveFrequencyHz = 2000; // 目标保持 2 kHz
constexpr uint32_t kSampleRateHz = kWaveFrequencyHz * kWaveTableSamples; // 128000
#else
#error "Invalid WAVE_MODE_SELECTED"
#endif
constexpr uint32_t kSamplePeriodUs = 1000000UL / kSampleRateHz;
constexpr uint32_t kI2CClockHz = 1000000UL; // 采用 1 MHz Fast-mode Plus

constexpr uint16_t kDacMax = 4095;
constexpr uint16_t kDacMidpoint = kDacMax / 2; // 12 位范围内的 2047

enum class WaveformType : uint8_t
{
  kSine = 0,
  kTriangle,
  kSquare,
  kCount
};

// 功能开关：
// ENABLE_UPDATE_MONITOR  打印实际更新速率与估算真实输出频率，帮助诊断带宽瓶颈。
// ENABLE_PHASE_INTERP    启用简单线性插值以获得“视觉上更平滑”过渡（不改变真实采样率）。
// 说明：插值仅在相邻采样之间做线性过渡，不能提升 I2C 物理刷新频率；若需要真正更高时域分辨率需提高更新次数或使用相位累加更细步进。
#define ENABLE_UPDATE_MONITOR 1
#define ENABLE_PHASE_INTERP 1
constexpr uint8_t kInterpFractionBits = 4; // 线性插值分辨率（4 位 → 16 级过渡）


struct ChannelState
{
  MCP4728_channel_t channel;
  WaveformType waveform;
  uint16_t amplitude; // 峰值幅度，单位为 DAC 码 (0..2047)
  uint16_t offset;    // 直流偏置，默认电源中点 (0..4095)
  uint16_t phaseStep; // wavetable 索引的额外偏移量
};

Adafruit_MCP4728 mcp;

int16_t waveTables[static_cast<uint8_t>(WaveformType::kCount)]
                  [kWaveTableSamples];

ChannelState channels[] = {
    {MCP4728_CHANNEL_A, WaveformType::kSine, 0, kDacMidpoint, 0},
    {MCP4728_CHANNEL_B, WaveformType::kTriangle, 0, kDacMidpoint, 0},
    {MCP4728_CHANNEL_C, WaveformType::kSquare, 0, kDacMidpoint, 0},
    {MCP4728_CHANNEL_D, WaveformType::kSine, 0, kDacMidpoint, 0},
};
constexpr size_t kChannelCount = sizeof(channels) / sizeof(channels[0]);

void buildWaveTables();
uint16_t renderSample(const ChannelState &config, size_t baseIndex);
void updateAllChannels(size_t sampleIndex);
uint16_t clampToDac(int32_t value);
bool setChannelWaveform(uint8_t channelIndex, WaveformType waveform,
                        uint16_t amplitude, uint16_t offset = kDacMidpoint,
                        uint16_t phaseStep = 0);
/**
 * 配置任意 DAC 通道的辅助函数。
 *
 * 示例：
 *   // 1.8 Vpp（≈1800 码）的 2 kHz 正弦波，居中在供电中点
 *   setChannelWaveform(0, WaveformType::kSine, 1800, kDacMidpoint, 0);
 *
 * amplitude - 12 位峰值幅度 (0..2047)
 * offset    - DAC 码表示的直流偏置 (默认 2047 ≈ 中点)
 * phaseStep - wavetable 索引的附加偏移量 (0..kWaveTableSamples-1)
 */

void setup(void)
{
  Serial.begin(115200);
  while (!Serial && millis() < 2000)
  {
    delay(10);
  }
  Serial.println("MCP4728 波形发生器启动");
  Serial.print("每周期采样点数: ");
  Serial.println(kWaveTableSamples);
  Serial.print("目标输出频率(Hz): ");
  Serial.println(kWaveFrequencyHz);
  Serial.print("总更新采样率(Hz): ");
  Serial.println(kSampleRateHz);
  Serial.print("单点更新时间(微秒): ");
  Serial.println(kSamplePeriodUs);
  Serial.print("当前波形模式: ");
  switch (WAVE_MODE_SELECTED) {
    case MODE_BASE_32_2K: Serial.println("32点@2kHz"); break;
    case MODE_HIGH_64_1K: Serial.println("64点@1kHz"); break;
    case MODE_HIGH_64_2K: Serial.println("64点@2kHz(高带宽)"); break;
    default: Serial.println("未知模式"); break;
  }
  Serial.println("提示: 高速模式可能导致 I2C 压力过大, 请确认稳定性。");

  Wire.begin();
  Wire.setClock(kI2CClockHz);

  if (!mcp.begin())
  {
    Serial.println("未检测到 MCP4728 芯片, 请检查接线/I2C 地址。");
    while (true)
    {
      delay(100);
    }
  }

  buildWaveTables();
  // 示例预设：可按需修改 12 位幅度与各通道相位。
  setChannelWaveform(0, WaveformType::kSine, 1600, kDacMidpoint, 0);
  setChannelWaveform(1, WaveformType::kTriangle, 1800, kDacMidpoint,
                     kWaveTableSamples / 4);
  setChannelWaveform(2, WaveformType::kSquare, 2000, kDacMidpoint, 0);
  setChannelWaveform(3, WaveformType::kSine, 1000, kDacMidpoint,
                     kWaveTableSamples / 2);

  Serial.println("波形表构建完成, 开始输出...");
}

void loop()
{
  static size_t tableIndex = 0;
  static uint32_t lastUpdate = micros();
  static uint32_t updateCount = 0;              // 总更新次数（采样点刷新次数）
  static uint32_t lastMonitorMs = millis();     // 上一次统计打印时间
  static uint32_t accumUpdateTimeUs = 0;        // 累积单次更新耗时
  const uint32_t now = micros();

  if ((now - lastUpdate) >= kSamplePeriodUs)
  {
    uint32_t startUs = now;
    lastUpdate += kSamplePeriodUs;
    updateAllChannels(tableIndex);
    uint32_t endUs = micros();
    accumUpdateTimeUs += (endUs - startUs);
    updateCount++;
    tableIndex++;
    if (tableIndex >= kWaveTableSamples)
    {
      tableIndex = 0;
    }
  }

#if ENABLE_UPDATE_MONITOR
  uint32_t msNow = millis();
  if (msNow - lastMonitorMs >= 1000)
  {
    // 一秒内输出次数 (=updateCount)；一个周期需要 kWaveTableSamples 次 → 实际频率 = updateCount / kWaveTableSamples
    float realFreq = static_cast<float>(updateCount) / static_cast<float>(kWaveTableSamples);
    float avgUpdateUs = updateCount ? (static_cast<float>(accumUpdateTimeUs) / updateCount) : 0.0f;
    Serial.print("[监测] 1秒内刷新次数: "); Serial.print(updateCount);
    Serial.print(" | 实际输出频率(Hz): "); Serial.print(realFreq, 2);
    Serial.print(" | 平均单次更新耗时(微秒): "); Serial.println(avgUpdateUs, 2);
    updateCount = 0;
    accumUpdateTimeUs = 0;
    lastMonitorMs += 1000; // 减少漂移：固定步进
  }
#endif
}

/**
 * @brief 构建波形表  
 * @details 每个波形表包含 kWaveTableSamples 个采样点，每个采样点对应一个相位。
 * 波形表的相位范围为 0 到 1，每个采样点对应一个相位。
 * @return void
 */
void buildWaveTables()
{
  for (size_t i = 0; i < kWaveTableSamples; ++i)//遍历每个采样点
  {
    const float phase = static_cast<float>(i) / kWaveTableSamples;//计算相位
    const float angle = phase * TWO_PI;//计算角度

    // 归一化正弦波 (-1.0 .. +1.0)
    waveTables[static_cast<uint8_t>(WaveformType::kSine)][i] =
        static_cast<int16_t>(sinf(angle) * kDacMidpoint);

    // 同幅度三角波
    float triangle = phase < 0.5f ? (phase * 4.0f - 1.0f)
                                  : (3.0f - phase * 4.0f);
    waveTables[static_cast<uint8_t>(WaveformType::kTriangle)][i] =
        static_cast<int16_t>(triangle * kDacMidpoint);

    // 方波 (-midpoint .. +midpoint)
    const float square = phase < 0.5f ? 1.0f : -1.0f;
    waveTables[static_cast<uint8_t>(WaveformType::kSquare)][i] =
        static_cast<int16_t>(square * kDacMidpoint);
  }
}

uint16_t renderSample(const ChannelState &config, size_t baseIndex)
{
  const size_t index =
      (baseIndex + config.phaseStep) % static_cast<size_t>(kWaveTableSamples);
  const int16_t raw0 = waveTables[static_cast<uint8_t>(config.waveform)][index];

#if ENABLE_PHASE_INTERP
  // 线性插值：在相邻采样之间创建过渡点。但当前实现仍每次只输出一次采样值，
  // 不增加更新总数，仅在高频抖动情况下可减轻阶梯感。插值因无额外子步进，这里使用静态 "fraction" 演示；
  // 若需要真实细化，可引入一个相位累加器并减小相位增量。
  static uint16_t interpFrac = 0; // 0..(2^kInterpFractionBits -1)
  interpFrac = (interpFrac + 1) & ((1u << kInterpFractionBits) - 1);
  const size_t indexNext = (index + 1) % kWaveTableSamples;
  const int16_t raw1 = waveTables[static_cast<uint8_t>(config.waveform)][indexNext];
  const int32_t delta = static_cast<int32_t>(raw1) - static_cast<int32_t>(raw0);
  const int32_t raw = static_cast<int32_t>(raw0) + (delta * interpFrac) / (1 << kInterpFractionBits);
#else
  const int32_t raw = raw0;
#endif

  // 将归一化波形 (-2047..2047) 缩放到所需幅度。
  const uint16_t amplitude =
      config.amplitude > kDacMidpoint ? kDacMidpoint : config.amplitude;
  const int32_t scaled = raw * amplitude /
                         static_cast<int32_t>(kDacMidpoint);
  const int32_t shifted = static_cast<int32_t>(config.offset) + scaled;
  return clampToDac(shifted);
}

void updateAllChannels(size_t sampleIndex)
{
  for (ChannelState &state : channels)
  {
    const uint16_t value = renderSample(state, sampleIndex);
    mcp.setChannelValue(state.channel, value);
  }
}

// 预留批量更新占位（需库支持或自行实现 I2C 打包）。
// 若后续要优化：可构造一个缓冲将四个通道数据组合后一次性发送，减少地址/命令开销。
// void batchUpdateAllChannels(size_t sampleIndex) {
//   // 占位：根据 MCP4728 数据手册的 Sequential Write 格式组包。
// }

uint16_t clampToDac(int32_t value)
{
  if (value < 0)
  {
    return 0;
  }
  if (value > kDacMax)
  {
    return kDacMax;
  }
  return static_cast<uint16_t>(value);
}

bool setChannelWaveform(uint8_t channelIndex, WaveformType waveform,
                        uint16_t amplitude, uint16_t offset,
                        uint16_t phaseStep)
{
  if (channelIndex >= kChannelCount)
  {
    return false;
  }
  ChannelState &state = channels[channelIndex];
  state.waveform = waveform;
  state.amplitude = amplitude;
  state.offset = clampToDac(offset);
  state.phaseStep = phaseStep % kWaveTableSamples;
  return true;
}