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
 *   A: 正弦 amplitude=1600 → 范围约 [447, 3647]  增益≈0.782  峰-峰值P-P=3200。Vmax~Vmin[4.451V,0.545V]
 *   B: 三角 amplitude=1800 → 范围约 [247, 3847]  增益≈0.879  峰-峰值P-P=3600。Vmax~Vmin[4.695,0.301]   相位 +8 (≈90°)。
 *   C: 方波 amplitude=2000 → 范围约 [47, 4047]   增益≈0.977  峰-峰值P-P=4000。Vmax~Vmin[4.940,0.057]   
 *   D: 正弦 amplitude=1000 → 范围约 [1047, 3047] 增益≈0.488  峰-峰值P-P=2000。Vmax~Vmin[3.720,1.278]   相位 +16 (≈180°)。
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

enum WaveMode : uint8_t
{
  MODE_BASE_32_2K = 0,
  MODE_HIGH_64_1K,
  MODE_HIGH_64_2K
};

#ifndef WAVE_MODE_SELECTED
#define WAVE_MODE_SELECTED MODE_HIGH_64_2K
#endif

#if (WAVE_MODE_SELECTED == MODE_BASE_32_2K)
constexpr size_t kWaveTableSamples = 320;
constexpr uint32_t kWaveFrequencyHz = 2000;                              // 目标频率
constexpr uint32_t kSampleRateHz = kWaveFrequencyHz * kWaveTableSamples; // 2000 * 320 = 640000采样率,每秒640000个采样点
#elif (WAVE_MODE_SELECTED == MODE_HIGH_64_1K)
constexpr size_t kWaveTableSamples = 640;
constexpr uint32_t kSampleRateHz = 64000;                                // 保持总更新速率64000
constexpr uint32_t kWaveFrequencyHz = kSampleRateHz / kWaveTableSamples; // 64000 / 640 = 100频率
#elif (WAVE_MODE_SELECTED == MODE_HIGH_64_2K)
constexpr size_t kWaveTableSamples = 640;
constexpr uint32_t kWaveFrequencyHz = 2000;                              // 目标保持 2 kHz
constexpr uint32_t kSampleRateHz = kWaveFrequencyHz * kWaveTableSamples; // 128000采样率
#else
#error "Invalid WAVE_MODE_SELECTED"
#endif
constexpr uint32_t kSamplePeriodUs = 1000000UL / kSampleRateHz; // 1000000 / 64000 = 15.625微秒,单个采样周期时间
constexpr uint32_t kI2CClockHz = 1000000UL;                     // 采用 1 MHz Fast-mode Plus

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
// ENABLE_PHASE_INTERP    启用简单线性插值以获得"视觉上更平滑"过渡（不改变真实采样率）。
// 说明：插值仅在相邻采样之间做线性过渡，不能提升 I2C 物理刷新频率；若需要真正更高时域分辨率需提高更新次数或使用相位累加更细步进。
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
  Wire.begin();               // 初始化I2C总线
  Wire.setClock(kI2CClockHz); // 设置I2C时钟频率

  if (!mcp.begin()) // 初始化MCP4728失败
  {
    while (true) // 死循环
    {
      delay(100);
    }
  }

  buildWaveTables(); // 构建波形表
  // 示例预设：可按需修改 12 位幅度与各通道相位。
  setChannelWaveform(0, WaveformType::kSine, 1600, kDacMidpoint, 0); // 设置通道A为正弦波,幅度1600,偏置2047,相位0
  setChannelWaveform(1, WaveformType::kTriangle, 1800, kDacMidpoint,
                     kWaveTableSamples / 4);                           // 设置通道B为三角波,幅度1800,偏置2047,相位1/4周期,即90度
  setChannelWaveform(2, WaveformType::kSquare, 2000, kDacMidpoint, 0); // 设置通道C为方波,幅度2000,偏置2047,相位0
  setChannelWaveform(3, WaveformType::kSine, 1000, kDacMidpoint,
                     kWaveTableSamples / 2); // 设置通道D为正弦波,幅度1000,偏置2047,相位1/2周期,即180度
}

void loop()
{
  static size_t tableIndex = 0;          // 波形表索引
  static uint32_t lastUpdate = micros(); // 上一次更新时间
  const uint32_t now = micros();         // 当前时间

  if ((now - lastUpdate) >= kSamplePeriodUs) // 如果当前时间与上一次更新时间差大于等于单个采样周期时间
  {
    lastUpdate += kSamplePeriodUs;       // 上一次更新时间加上单个采样周期时间
    updateAllChannels(tableIndex);       // 更新所有通道
    tableIndex++;                        // 波形表索引加1
    if (tableIndex >= kWaveTableSamples) // 如果波形表索引大于等于波形表样本数
    {
      tableIndex = 0; // 波形表索引重置为0
    }
  }
}

/**
 * @brief 构建波形表
 * @details 每个波形表包含 kWaveTableSamples 个采样点，每个采样点对应一个相位。
 * 波形表的相位范围为 0 到 1，每个采样点对应一个相位。
 * @return void
 */
void buildWaveTables()
{
  for (size_t i = 0; i < kWaveTableSamples; ++i) // 遍历每个采样点
  {
    const float phase = static_cast<float>(i) / kWaveTableSamples; // 计算相位,phase范围:0~1
    const float angle = phase * TWO_PI;                            // 计算角度，0到2π

    // 归一化正弦波 (-1.0 .. +1.0)
    waveTables[static_cast<uint8_t>(WaveformType::kSine)][i] =
        static_cast<int16_t>(sinf(angle) * kDacMidpoint); // 计算正弦波值,sinf()范围-1~1,乘以2047得到-2047~2047

    // 同幅度三角波
    float triangle = phase < 0.5f ? (phase * 4.0f - 1.0f)  // 如果相位小于0.5,则三角波值为相位*4-1
                                  : (3.0f - phase * 4.0f); // 如果相位大于等于0.5,则三角波值为3-相位*4
    waveTables[static_cast<uint8_t>(WaveformType::kTriangle)][i] =
        static_cast<int16_t>(triangle * kDacMidpoint); // 计算三角波值,triangle范围-1~1,乘以2047得到-2047~2047

    // 方波 (-midpoint .. +midpoint)
    const float square = phase < 0.5f ? 1.0f : -1.0f; // 如果相位小于0.5,则方波值为1,否则为-1
    waveTables[static_cast<uint8_t>(WaveformType::kSquare)][i] =
        static_cast<int16_t>(square * kDacMidpoint); // 计算方波值,square范围-1~1,乘以2047得到-2047~2047
  }
}

/**
 * @brief 渲染采样值
 * @param config 通道配置
 * @param baseIndex 波形表索引
 * @return 渲染后的采样值，范围-2047~2047
 */
uint16_t renderSample(const ChannelState &config, size_t baseIndex)
{
  const size_t index = // 计算波形表索引
      (baseIndex + config.phaseStep) % static_cast<size_t>(kWaveTableSamples);
  const int16_t raw0 = waveTables[static_cast<uint8_t>(config.waveform)][index]; // 获取波形表值,raw0范围-2047~2047

#if ENABLE_PHASE_INTERP
  // 线性插值：在相邻采样之间创建过渡点。但当前实现仍每次只输出一次采样值，
  // 不增加更新总数，仅在高频抖动情况下可减轻阶梯感。插值因无额外子步进，这里使用静态 "fraction" 演示；
  // 若需要真实细化，可引入一个相位累加器并减小相位增量。
  static uint16_t interpFrac = 0; // 0..(2^kInterpFractionBits -1)
  interpFrac = (interpFrac + 1) & ((1u << kInterpFractionBits) - 1);
  const size_t indexNext = (index + 1) % kWaveTableSamples;
  const int16_t raw1 = waveTables[static_cast<uint8_t>(config.waveform)][indexNext];                  // 获取波形表值,raw1范围-2047~2047
  const int32_t delta = static_cast<int32_t>(raw1) - static_cast<int32_t>(raw0);                      // 计算差值,delta范围-4094~4094
  const int32_t raw = static_cast<int32_t>(raw0) + (delta * interpFrac) / (1 << kInterpFractionBits); // 计算插值后的值,raw范围-2047~2047
#else
  const int32_t raw = raw0; // 不启用插值,raw为raw0,范围-2047~2047
#endif

  // 将归一化波形 (-2047..2047) 缩放到所需幅度。
  const uint16_t amplitude =
      config.amplitude > kDacMidpoint ? kDacMidpoint : config.amplitude; // 如果幅度大于2047,则幅度为2047,否则为幅度,通道A幅度1600,通道B幅度1800,通道C幅度2000,通道D幅度1000
  const int32_t scaled = raw * amplitude /
                         static_cast<int32_t>(kDacMidpoint);            // 计算缩放后的值,scaled范围-amplitude~amplitude,   通道A缩放后范围-1600~1600,通道B缩放后范围-1800~1800,通道C缩放后范围-2000~2000,通道D缩放后范围-1000~1000
  const int32_t shifted = static_cast<int32_t>(config.offset) + scaled; // 计算偏移后的值,shifted范围-amplitude+offset~amplitude+offset,   通道A偏移后范围~4647~4647
  return clampToDac(shifted);                                           // 钳位到DAC范围,范围0~4095 (安全检查函数),   通道A钳位后范围447~3647,
}

/**
 * @brief 更新所有通道
 * @param sampleIndex 波形表索引
 * @return void
 */
void updateAllChannels(size_t sampleIndex) // 更新所有通道
{
  for (ChannelState &state : channels) // 遍历所有通道
  {
    const uint16_t value = renderSample(state, sampleIndex); // 渲染采样值
    mcp.setChannelValue(state.channel, value);               // 设置通道值，通道A的电压范围为 0.545~4.451V
  }
}

// 预留批量更新占位（需库支持或自行实现 I2C 打包）。
// 若后续要优化：可构造一个缓冲将四个通道数据组合后一次性发送，减少地址/命令开销。
// void batchUpdateAllChannels(size_t sampleIndex) {
//   // 占位：根据 MCP4728 数据手册的 Sequential Write 格式组包。
// }

/**
 * @brief 钳位到DAC范围
 * @param value 值
 * @return 钳位后的值
 */
uint16_t clampToDac(int32_t value) // 钳位到DAC范围
{
  if (value < 0) // 如果值小于0
  {
    return 0; // 返回0
  }
  if (value > kDacMax) // 如果值大于最大值
  {
    return kDacMax; // 返回最大值
  }
  return static_cast<uint16_t>(value); // 返回钳位后的值
}

/**
 * @brief 设置通道波形
 * @param channelIndex 通道索引
 * @param waveform 波形类型
 * @param amplitude 幅度
 * @param offset 偏置
 * @param phaseStep 相位步进
 * @return 是否成功
 */
bool setChannelWaveform(uint8_t channelIndex, WaveformType waveform, // 设置通道波形
                        uint16_t amplitude, uint16_t offset,
                        uint16_t phaseStep) // 设置通道波形
{
  if (channelIndex >= kChannelCount) // 如果通道索引大于等于通道数
  {
    return false;
  }
  ChannelState &state = channels[channelIndex];    // 获取通道状态
  state.waveform = waveform;                       // 设置波形类型
  state.amplitude = amplitude;                     // 设置幅度
  state.offset = clampToDac(offset);               // 设置偏置
  state.phaseStep = phaseStep % kWaveTableSamples; // 设置相位步进
  return true;
}