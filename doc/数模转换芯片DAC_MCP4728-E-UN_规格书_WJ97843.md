# 12-Bit, Quad Digital-to-Analog Converter with EEPROM Memory

# Features

12-Bit Voltage Output DAC with Four Buffered Outputs  
- On-Board Nonvolatile Memory (EEPROM) for DAC Codes and  $\mathsf{I}^2\mathsf{C}^{\mathsf{T}\mathsf{M}}$  Address Bits  
- Internal or External Voltage Reference Selection  
Output Voltage Range:

- Using Internal  $V_{REF}$  (2.048V): 0.000V to 2.048V with Gain Setting = 1 0.000V to 4.096V with Gain Setting = 2

- Using External  $V_{\text{REF}}$  ( $V_{\text{DD}}$ ): 0.000V to  $V_{\text{DD}}$

-  $\pm 0.2$  Least Significant Bit (LSB) Differential Nonlinearity (DNL) (typical)  
- Fast Settling Time: 6 μs (typical)  
Normal or Power-Down Mode  
- Low Power Consumption  
- Single-Supply Operation: 2.7V to 5.5V  
-  ${1}^{2}\mathrm{C}$  Interface:

- Address bits: User Programmable to EEPROM  
- Standard (100 kbps), Fast (400 kbps) and High Speed (HS) Mode (3.4 Mbps)  
10-Lead MSOP Package  
- Extended Temperature Range:  $-40^{\circ}\mathrm{C}$  to  $+125^{\circ}\mathrm{C}$

# Applications

- Set Point or Offset Adjustment  
- Sensor Calibration  
- Closed-Loop Servo Control  
- Low Power Portable Instrumentation  
PC Peripherals  
- Programmable Voltage and Current Source  
Industrial Process Control  
Instrumentation  
- Bias Voltage Adjustment for Power Amplifiers

# Description

The MCP4728 device is a quad, 12-bit voltage output Digital-to-Analog Converter (DAC) with nonvolatile memory (EEPROM). Its on-board precision output amplifier allows it to achieve rail-to-rail analog output swing.

The DAC input codes, device configuration bits, and  $I^2C$  address bits are programmable to the nonvolatile memory (EEPROM) by using  $I^2C$  serial interface commands. The nonvolatile memory feature enables the DAC device to hold the DAC input codes during power-off time, allowing the DAC outputs to be available immediately after power-up with the saved settings. This feature is very useful when the DAC device is used as a supporting device for other devices in the application's network.

The MCP4728 device has a high precision internal voltage reference  $(\mathrm{V}_{\mathrm{REF}} = 2.048\mathrm{V})$ . The user can select the internal reference or external reference  $(\mathrm{V}_{\mathrm{DD}})$  for each channel individually.

Each channel can be operated in Normal mode or Power-Down mode individually by setting the configuration register bits. In Power-Down mode, most of the internal circuits in the powered down channel are turned off for power savings, and the output amplifier can be configured to present a known low, medium, or high resistance output load.

The MCP4728 device includes a Power-on Reset (POR) circuit to ensure reliable power-up and an on-board charge pump for the EEPROM programming voltage.

The MCP4728 has a two-wire  $\mathrm{I}^2\mathrm{C}$  compatible serial interface for standard (100 kHz), fast (400 kHz), or high speed (3.4 MHz) mode.

The MCP4728 DAC is an ideal device for applications requiring design simplicity with high precision, and for applications requiring the DAC device settings to be saved during power-off time.

The MCP4728 device is available in a 10-lead MSOP package and operates from a single 2.7V to 5.5V supply voltage.

![](images/4b276eafaa7d83c75a9cb97cc35a35d79a4b2f1f8ae7c9d6655f4f9cf01a4473.jpg)  
Package Type

![](images/b4919f3fc2ce27146da74bc0b90fb5e36f1dd7274fbf8f5b15bab35dba02fbe3.jpg)  
Functional Block Diagram

# 1.0 ELECTRICAL CHARACTERISTICS

# Absolute Maximum Ratings†

$\mathsf{V}_{\mathsf{DD}}$  6.5V

All inputs and outputs w.r.t  $V_{SS}$  -0.3V to  $V_{DD} + 0.3V$

Current at Input Pins  $\pm 2\mathrm{mA}$

Current at Supply Pins  $\pm 110\mathrm{mA}$

Current at Output Pins  $\pm 25\mathrm{mA}$

Storage Temperature -65°C to +150°C

Ambient Temp. with Power Applied -55°C to +125°C

ESD protection on all pins.  $\geq 4\mathrm{kV}$  HBM,  $\geq 400\mathrm{V}$  MM

Maximum Junction Temperature  $(T_{\mathrm{J}})$ $+150^{\circ}\mathrm{C}$

† Notice: Stresses above those listed under "Maximum ratings" may cause permanent damage to the device. This is a stress rating only and functional operation of the device at these or any other conditions above those indicated in the operation listings of this specification is not implied. Exposure to maximum rating conditions for extended periods may affect device reliability.

# ELECTRICAL CHARACTERISTICS

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise indicated, all parameters apply at VDD = +2.7V to 5.5V, VSS = 0V, RL = 5 kΩ, CL = 100 pF, Gx = 1, TA = -40°C to +125°C. Typical values are at +25°C, VIH = VDD, VIL = VSS.</td></tr><tr><td>Parameter</td><td>Symbol</td><td>Min</td><td>Typical</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td colspan="7">Power Requirements</td></tr><tr><td>Operating Voltage</td><td>VDD</td><td>2.7</td><td></td><td>5.5</td><td>V</td><td></td></tr><tr><td rowspan="4">Supply Current with External Reference (VREF = VDD) (Note 1)</td><td rowspan="4">IDD_EXT</td><td>—</td><td>800</td><td>1400</td><td>μA</td><td>VREF = VDD, VDD = 5.5V All 4 channels are in Normal mode.</td></tr><tr><td>—</td><td>600</td><td>—</td><td>μA</td><td>3 channels are in Normal mode, 1 channel is powered down.</td></tr><tr><td>—</td><td>400</td><td>—</td><td>μA</td><td>2 channels are in Normal mode, 2 channel are powered down.</td></tr><tr><td>—</td><td>200</td><td>—</td><td>μA</td><td>1 channel is in Normal mode, 3 channels are powered down.</td></tr><tr><td>Power-Down Current with External Reference</td><td>IPD_EXT</td><td>—</td><td>40</td><td>—</td><td>nA</td><td>All 4 channels are powered down. (VREF = VDD)</td></tr><tr><td rowspan="4">Supply Current with Internal Reference (VREF = Internal) (Note 1)</td><td rowspan="4">IDD_INT</td><td>—</td><td>800</td><td>1400</td><td>μA</td><td>VREF = Internal Reference VDD = 5.5V All 4 channels are in normal mode.</td></tr><tr><td>—</td><td>600</td><td>—</td><td>μA</td><td>3 channels are in Normal mode, 1 channel is powered down.</td></tr><tr><td>—</td><td>400</td><td>—</td><td>μA</td><td>2 channels are in Normal mode, 2 channels are powered down.</td></tr><tr><td>—</td><td>200</td><td>—</td><td>μA</td><td>1 channel is in Normal mode, 3 channels are powered down.</td></tr><tr><td>Power-Down Current with Internal Reference</td><td>IPD_INT</td><td>—</td><td>45</td><td>60</td><td>μA</td><td>All 4 channels are powered down. VREF = Internal Reference</td></tr></table>

Note 1: All digital input pins (SDA, SCL, LDAC) are tied to "High", Output pins are unloaded, code = 0 x 000.  
2: The power-up ramp rate measures the rise of  $V_{DD}$  over time.  
3: This parameter is ensured by design and not  $100\%$  tested.  
4: This parameter is ensured by characterization and not  $100\%$  tested.  
5: Test code range: 100 - 4000 codes,  $V_{REF} = V_{DD}$ ,  $V_{DD} = 5.5V$ .  
6: Time delay to settle to a new reference when switching from external to internal reference or vice versa.  
7: This parameter is indirectly tested by Offset and Gain error testing.  
8: Within 1/2 LSB of the final value when code changes from 1/4 of to 3/4 of full scale.  
9: This time delay is measured from the falling edge of ACK pulse in  $\mathrm{I}^{2}\mathrm{C}$  command to the beginning of  $V_{\mathrm{OUT}}$ . This time delay is not included in the output settling time specification.

ELECTRICAL CHARACTERISTICS (CONTINUED)  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise indicated, all parameters apply at VDD=+2.7V to 5.5V, VSS=0V, RL=5 kΩ, CL=100 pF, Gx=1, TA=-40°C to +125°C. Typical values are at +25°C, VIH=VDD, VIL=VSS.</td></tr><tr><td>Parameter</td><td>Symbol</td><td>Min</td><td>Typical</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td>Power-on Reset Threshold Voltage</td><td>VPOR</td><td>—</td><td>2.2</td><td>—</td><td>V</td><td>All circuits, including EEPROM, are ready to operate.</td></tr><tr><td>Power-Up Ramp Rate</td><td>VRAMP</td><td>1</td><td>—</td><td>—</td><td>V/s</td><td>Note 2, Note 4</td></tr><tr><td colspan="7">DC Accuracy</td></tr><tr><td>Resolution</td><td>n</td><td>12</td><td>—</td><td>—</td><td>Bits</td><td>Code Change: 000h to FFFh</td></tr><tr><td>Integral Nonlinearity (INL) Error</td><td>INL</td><td>—</td><td>±2</td><td>±13</td><td>LSB</td><td>Note 5</td></tr><tr><td>DNL Error</td><td>DNL</td><td>-0.75</td><td>±0.2</td><td>±0.75</td><td>LSB</td><td>Note 5</td></tr><tr><td>Offset Error</td><td>VOS</td><td>—</td><td>5</td><td>20</td><td>mV</td><td>Code = 000h
See Figure 2-24</td></tr><tr><td rowspan="2">Offset Error Drift</td><td rowspan="2">ΔVOS/°C</td><td>—</td><td>±0.16</td><td>—</td><td>ppm/°C</td><td>-45°C to +25°C</td></tr><tr><td>—</td><td>±0.44</td><td>—</td><td>ppm/°C</td><td>+25°C to +125°C</td></tr><tr><td>Gain Error</td><td>GE</td><td>-1.25</td><td>0.4</td><td>+1.25</td><td>% of FSR</td><td>Code = FFFh,
Offset error is not included.
Typical value is at room temperature
See Figure 2-25</td></tr><tr><td>Gain Error Drift</td><td>ΔGE/°C</td><td>—</td><td>-3</td><td>—</td><td>ppm/°C</td><td></td></tr><tr><td colspan="7">Internal Voltage Reference (VREF), (Note 3)</td></tr><tr><td>Internal Voltage Reference</td><td>VREF</td><td>2.007</td><td>2.048</td><td>2.089</td><td>V</td><td></td></tr><tr><td rowspan="4">Temperature Coefficient</td><td rowspan="4">ΔVREF/°C</td><td>—</td><td>125</td><td>—</td><td>ppm/°C</td><td rowspan="2">-40 to 0°C</td></tr><tr><td>—</td><td>0.25</td><td>—</td><td>LSB/°C</td></tr><tr><td>—</td><td>45</td><td>—</td><td>ppm/°C</td><td rowspan="2">0 to +125°C</td></tr><tr><td>—</td><td>0.09</td><td>—</td><td>LSB/°C</td></tr><tr><td>Reference Output Noise</td><td>ENREF</td><td>—</td><td>290</td><td>—</td><td>μVp-p</td><td>Code = FFFh,
0.1 - 10 Hz, Gx=1</td></tr><tr><td rowspan="2">Output Noise Density</td><td rowspan="2">eNREF</td><td>—</td><td>1.2</td><td>—</td><td rowspan="2">μV√Hz</td><td>Code = FFFh, 1 kHz, Gx=1</td></tr><tr><td>—</td><td>1.0</td><td>—</td><td>Code = FFFh, 10 kHz, Gx=1</td></tr><tr><td>1/f Corner Frequency</td><td>fCORNER</td><td>—</td><td>400</td><td>—</td><td>Hz</td><td></td></tr></table>

Note 1: All digital input pins (SDA, SCL, LDAC) are tied to "High", Output pins are unloaded, code = 0 x 000.  
2: The power-up ramp rate measures the rise of  $V_{DD}$  over time.  
3: This parameter is ensured by design and not  $100\%$  tested.  
4: This parameter is ensured by characterization and not  $100\%$  tested.  
5: Test code range: 100 - 4000 codes,  $V_{REF} = V_{DD}$ ,  $V_{DD} = 5.5V$ .  
6: Time delay to settle to a new reference when switching from external to internal reference or vice versa.  
7: This parameter is indirectly tested by Offset and Gain error testing.  
8: Within 1/2 LSB of the final value when code changes from 1/4 of to 3/4 of full scale.  
9: This time delay is measured from the falling edge of ACK pulse in  $\mathrm{I}^{2}\mathrm{C}$  command to the beginning of  $V_{\mathrm{OUT}}$ . This time delay is not included in the output settling time specification.

ELECTRICAL CHARACTERISTICS (CONTINUED)  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise indicated, all parameters apply at VDD=+2.7V to 5.5V, VSS=0V, RL=5 kΩ, CL=100 pF, Gx=1, TA=-40°C to +125°C. Typical values are at +25°C, VIH=VDD, VIL=VSS.</td></tr><tr><td>Parameter</td><td>Symbol</td><td>Min</td><td>Typical</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td colspan="7">Analog Output (Output Amplifier)</td></tr><tr><td>Output Voltage Swing</td><td>VOUT</td><td>—</td><td>FSR</td><td>—</td><td>V</td><td>Note 7</td></tr><tr><td rowspan="3">Full Scale Range (Note 7)</td><td rowspan="3">FSR</td><td>—</td><td>VDD</td><td>—</td><td>V</td><td>VREF=VDD
FSR from 0.0V to VDD</td></tr><tr><td>—</td><td>VREF</td><td>—</td><td>V</td><td>VREF=Internal, Gx=1, FSR from 0.0V to VREF</td></tr><tr><td>—</td><td>2*VREF</td><td>—</td><td>V</td><td>VREF=Internal, Gx=2, FSR from 0.0V to 2*VREF</td></tr><tr><td>Output Voltage Settling Time</td><td>TSETTLING</td><td>—</td><td>6</td><td>—</td><td>μs</td><td>Note 8</td></tr><tr><td>Analog Output Time Delay from Power-Down Mode</td><td>TdExPD</td><td>—</td><td>4.5</td><td>—</td><td>μs</td><td>VDD=5V, Note 4, Note 9</td></tr><tr><td rowspan="2">Time delay to settle to new reference (Note 4, Note 6)</td><td rowspan="2">TdREF</td><td>—</td><td>26</td><td>—</td><td>μs</td><td>From External to Internal Reference</td></tr><tr><td>—</td><td>44</td><td>—</td><td>μs</td><td>From Internal to External Reference</td></tr><tr><td>Power Supply Rejection</td><td>PSRR</td><td>—</td><td>-57</td><td>—</td><td>dB</td><td>VDD=5V ±10%, VREF=Internal</td></tr><tr><td>Capacitive Load Stability</td><td>CL</td><td>—</td><td>—</td><td>1000</td><td>pF</td><td>RL=5 kΩ
No oscillation, Note 4</td></tr><tr><td>Slew Rate</td><td>SR</td><td>—</td><td>0.55</td><td>—</td><td>V/μs</td><td></td></tr><tr><td>Phase Margin</td><td>PM</td><td>—</td><td>66</td><td>—</td><td>Degree (°)</td><td>CL=400 pF, RL=∞</td></tr><tr><td>Short Circuit Current</td><td>Isc</td><td>—</td><td>15</td><td>24</td><td>mA</td><td>VDD=5V, All VOUT Pins = Grounded. Tested at room temperature.</td></tr><tr><td>Short Circuit Current Duration</td><td>TSC_DUR</td><td>—</td><td>Infinite</td><td>—</td><td>hours</td><td>Note 4</td></tr><tr><td rowspan="4">DC Output Impedance (Note 4)</td><td rowspan="4">ROUT</td><td>—</td><td>1</td><td>—</td><td>Ω</td><td>Normal mode</td></tr><tr><td>—</td><td>1</td><td>—</td><td>kΩ</td><td>Power-Down mode 1 (PD1:PD0=0:1), VOUT to VSS</td></tr><tr><td>—</td><td>100</td><td>—</td><td>kΩ</td><td>Power-Down mode 2 (PD1:PD0=1:0), VOUT to VSS</td></tr><tr><td>—</td><td>500</td><td>—</td><td>kΩ</td><td>Power-Down mode 3 (PD1:PD0=1:1), VOUT to VSS</td></tr></table>

Note 1: All digital input pins (SDA, SCL, LDAC) are tied to "High", Output pins are unloaded, code = 0 x 000.  
2: The power-up ramp rate measures the rise of  $V_{\text{DD}}$  over time.  
3: This parameter is ensured by design and not  $100\%$  tested.  
4: This parameter is ensured by characterization and not  $100\%$  tested.  
5: Test code range: 100 - 4000 codes,  $V_{REF} = V_{DD}$ ,  $V_{DD} = 5.5V$ .  
6: Time delay to settle to a new reference when switching from external to internal reference or vice versa.  
7: This parameter is indirectly tested by Offset and Gain error testing.  
8: Within 1/2 LSB of the final value when code changes from 1/4 of to 3/4 of full scale.  
9: This time delay is measured from the falling edge of ACK pulse in  $\mathrm{I}^{2}\mathrm{C}$  command to the beginning of  $V_{\mathrm{OUT}}$ . This time delay is not included in the output settling time specification.

ELECTRICAL CHARACTERISTICS (CONTINUED)  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise indicated, all parameters apply at VDD=+2.7V to 5.5V, VSS=0V, RL=5 kΩ, CL=100 pF, Gx=1, TA=-40°C to +125°C. Typical values are at +25°C, VIH=VDD, VIL=VSS.</td></tr><tr><td>Parameter</td><td>Symbol</td><td>Min</td><td>Typical</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td colspan="7">Dynamic Performance (Note 4)</td></tr><tr><td>Major Code Transition Glitch</td><td></td><td>—</td><td>45</td><td>—</td><td>nV-s</td><td>1 LSB code change around major carry (from 7FFh to 800h)</td></tr><tr><td>Digital Feedthrough</td><td></td><td>—</td><td>&lt;10</td><td>—</td><td>nV-s</td><td></td></tr><tr><td>Analog Crosstalk</td><td></td><td>—</td><td>&lt;10</td><td>—</td><td>nV-s</td><td></td></tr><tr><td>DAC-to-DAC Crosstalk</td><td></td><td>—</td><td>&lt;10</td><td>—</td><td>nV-s</td><td></td></tr><tr><td colspan="7">Digital Interface</td></tr><tr><td>Output Low Voltage</td><td>VOL</td><td>—</td><td>—</td><td>0.4</td><td>V</td><td>IOL=3 mA SDA and RDY/BSY pins</td></tr><tr><td rowspan="2">Schmitt Trigger Low Input Threshold Voltage</td><td rowspan="2">VIL</td><td>—</td><td>—</td><td>0.3VDD</td><td>V</td><td>VDD&gt;2.7V. SDA, SCL, LDAC pins</td></tr><tr><td>—</td><td>—</td><td>0.2VDD</td><td>V</td><td>VDD≤2.7V. SDA, SCL, LDAC pins</td></tr><tr><td>Schmitt Trigger High Input Threshold Voltage</td><td>VIH</td><td>0.7VDD</td><td>—</td><td>—</td><td>V</td><td>SDA, SCL, LDAC pins</td></tr><tr><td>Input Leakage</td><td>ILI</td><td>—</td><td>—</td><td>±1</td><td>μA</td><td>SCL=SDA=LDAC=VDD, SCL=SDA=LDAC=VSS</td></tr><tr><td>Pin Capacitance</td><td>CPIN</td><td>—</td><td>—</td><td>3</td><td>pF</td><td>Note 4</td></tr><tr><td colspan="7">EEPROM</td></tr><tr><td>EEPROM Write Time</td><td>TWRITE</td><td>—</td><td>25</td><td>50</td><td>ms</td><td>EEPROM write time</td></tr><tr><td>Data Retention</td><td></td><td>—</td><td>200</td><td>—</td><td>Years</td><td>At +25°C, Note 3</td></tr><tr><td colspan="7">LDAC Input</td></tr><tr><td>LDAC Low Time</td><td>TLDAC</td><td>210</td><td>—</td><td>—</td><td>ns</td><td>Updates analog outputs (Note 3)</td></tr></table>

Note 1: All digital input pins (SDA, SCL, LDAC) are tied to "High", Output pins are unloaded, code = 0 x 000.  
2: The power-up ramp rate measures the rise of  $V_{DD}$  over time.  
3: This parameter is ensured by design and not  $100\%$  tested.  
4: This parameter is ensured by characterization and not  $100\%$  tested.  
5: Test code range: 100 - 4000 codes,  $V_{REF} = V_{DD}$ ,  $V_{DD} = 5.5V$ .  
6: Time delay to settle to a new reference when switching from external to internal reference or vice versa.  
7: This parameter is indirectly tested by Offset and Gain error testing.  
8: Within 1/2 LSB of the final value when code changes from 1/4 of to 3/4 of full scale.  
9: This time delay is measured from the falling edge of ACK pulse in  $\mathrm{I}^{2}\mathrm{C}$  command to the beginning of  $V_{\mathrm{OUT}}$ . This time delay is not included in the output settling time specification.

![](images/1efa7192db61f9716290ad4ca6f7f9df82168080a5f4b0b5d8a420ed5ef13714.jpg)  
FIGURE 1-1:  $I^2 C$  Bus Timing Data.

![](images/2591ebdc4ed1a76e7b0a55e45dddde577cc16a66e6499734a1351a49cd0c9619.jpg)  
FIGURE 1-2: LDAC Pin Timing vs.  $V_{OUT}$  Update.

$\mathsf{I}^2\mathsf{C}$  SERIAL TIMING SPECIFICATIONS  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise specified, all limits are specified for TA = -40 to +125°C, VSS = 0V, Standard and Fast Mode: VDD = +2.7V to +5.5V High Speed Mode: VDD = +4.5V to +5.5V.</td></tr><tr><td>Parameters</td><td>Sym</td><td>Min</td><td>Typ</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td rowspan="4">Clock Frequency</td><td rowspan="4">fSCL</td><td>0</td><td>—</td><td>100</td><td>kHz</td><td>Standard Mode
Cb = 400 pF, 2.7V – 5.5V</td></tr><tr><td>0</td><td>—</td><td>400</td><td>kHz</td><td>Fast Mode
Cb = 400 pF, 2.7V – 5.5V</td></tr><tr><td>0</td><td>—</td><td>1.7</td><td>MHz</td><td>High Speed Mode 1.7
Cb = 400 pF, 4.5V – 5.5V</td></tr><tr><td>0</td><td>—</td><td>3.4</td><td>MHz</td><td>High Speed Mode 3.4
Cb = 100 pF, 4.5V – 5.5V</td></tr><tr><td rowspan="4">Bus Capacitive Loading</td><td rowspan="4">Cb</td><td>—</td><td>—</td><td>400</td><td>pF</td><td>Standard Mode
2.7V – 5.5V</td></tr><tr><td>—</td><td>—</td><td>400</td><td>pF</td><td>Fast Mode
2.7V – 5.5V</td></tr><tr><td>—</td><td>—</td><td>400</td><td>pF</td><td>High Speed Mode 1.7
4.5V – 5.5V</td></tr><tr><td>—</td><td>—</td><td>100</td><td>pF</td><td>High Speed Mode 3.4
4.5V – 5.5V</td></tr><tr><td rowspan="4">Start Condition Setup Time
(Start, Repeated Start)</td><td rowspan="4">TSU:STA</td><td>4700</td><td></td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>600</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Start Condition Hold Time</td><td rowspan="4">THD:STA</td><td>4000</td><td></td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>600</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Stop Condition Setup Time</td><td rowspan="4">TSU:STO</td><td>4000</td><td></td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>600</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Clock High Time</td><td rowspan="4">THIGH</td><td>4000</td><td>—</td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>600</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>120</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>60</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Clock Low Time</td><td rowspan="4">TLOW</td><td>4700</td><td>—</td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>1300</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>320</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>160</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr></table>

Note 1: This parameter is ensured by characterization and is not  $100\%$  tested.  
2: After a Repeated Start condition or an Acknowledge bit.  
3: If this parameter is too short, it can create an unintentional Start or Stop condition to other devices on the I²C bus line. If this parameter is too long, the Data Input Setup (TSU:DAT) or Clock Low time (TLow) can be affected.  
Data Input: This parameter must be longer than  $t_{SP}$  
Data Output: This parameter is characterized, and tested indirectly by testing  $\mathrm{T_{AA}}$  parameter.  
4: This specification is not a part of the I²C specification. This specification is equivalent to the Data Hold Time (THD:DAT) plus SDA Fall (or rise) time:  $T_{AA} = T_{HD:DAT} + T_{ESDA}$  (OR  $T_{RSDA}$ ).  
5: Time between Start and Stop conditions.

$\mathsf{I}^2\mathsf{C}$  SERIAL TIMING SPECIFICATIONS (CONTINUED)  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise specified, all limits are specified for TA = -40 to +125°C, VSS = 0V, Standard and Fast Mode: VDD = +2.7V to +5.5V High Speed Mode: VDD = +4.5V to +5.5V.</td></tr><tr><td>Parameters</td><td>Sym</td><td>Min</td><td>Typ</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td rowspan="6">SCL Rise Time (Note 1)</td><td rowspan="6">TRSCL</td><td>—</td><td>—</td><td>1000</td><td>ns</td><td>Standard Mode</td></tr><tr><td>20 + 0.1Cb</td><td>—</td><td>300</td><td>ns</td><td>Fast Mode</td></tr><tr><td>20</td><td>—</td><td>80</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>20</td><td>—</td><td>160</td><td>ns</td><td>High Speed Mode 1.7 (Note 2)</td></tr><tr><td>10</td><td>—</td><td>40</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td>10</td><td>—</td><td>80</td><td>ns</td><td>High Speed Mode 3.4 (Note 2)</td></tr><tr><td rowspan="4">SDA Rise Time (Note 1)</td><td rowspan="4">TRSDA</td><td>—</td><td>—</td><td>1000</td><td>ns</td><td>Standard Mode</td></tr><tr><td>20 + 0.1Cb</td><td>—</td><td>300</td><td>ns</td><td>Fast Mode</td></tr><tr><td>20</td><td>—</td><td>80</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>10</td><td>—</td><td>40</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">SCL Fall Time (Note 1)</td><td rowspan="4">TFSCL</td><td>—</td><td>—</td><td>300</td><td>ns</td><td>Standard Mode</td></tr><tr><td>20 + 0.1Cb</td><td>—</td><td>300</td><td>ns</td><td>Fast Mode</td></tr><tr><td>20</td><td>—</td><td>80</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>10</td><td>—</td><td>40</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">SDA Fall Time (Note 1)</td><td rowspan="4">TFSDA</td><td>—</td><td>—</td><td>300</td><td>ns</td><td>Standard Mode</td></tr><tr><td>20 + 0.1Cb</td><td>—</td><td>300</td><td>ns</td><td>Fast Mode</td></tr><tr><td>20</td><td>—</td><td>160</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>10</td><td>—</td><td>80</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Data Input Setup Time</td><td rowspan="4">TSU:DAT</td><td>250</td><td>—</td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>100</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>10</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>10</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Data Hold Time (Input, Output) (Note 3)</td><td rowspan="4">THD:DAT</td><td>0</td><td>—</td><td>3450</td><td>ns</td><td>Standard Mode</td></tr><tr><td>0</td><td>—</td><td>900</td><td>ns</td><td>Fast Mode</td></tr><tr><td>0</td><td>—</td><td>150</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>0</td><td>—</td><td>70</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Output Valid from Clock (Note 4)</td><td rowspan="4">TAA</td><td>0</td><td>—</td><td>3750</td><td>ns</td><td>Standard Mode</td></tr><tr><td>0</td><td>—</td><td>1200</td><td>ns</td><td>Fast Mode</td></tr><tr><td>0</td><td>—</td><td>310</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>0</td><td>—</td><td>150</td><td>ns</td><td>High Speed Mode 3.4</td></tr></table>

Note 1: This parameter is ensured by characterization and is not  $100\%$  tested.  
2: After a Repeated Start condition or an Acknowledge bit.  
3: If this parameter is too short, it can create an unintentional Start or Stop condition to other devices on the I²C bus line. If this parameter is too long, the Data Input Setup (TSU:DAT) or Clock Low time (TLOW) can be affected.  
Data Input: This parameter must be longer than  $t_{\mathrm{SP}}$  
Data Output: This parameter is characterized, and tested indirectly by testing  $\mathrm{T_{AA}}$  parameter.  
4: This specification is not a part of the I²C specification. This specification is equivalent to the Data Hold Time (T_HD:DAT) plus SDA Fall (or rise) time:  $T_{AA} = T_{HD:DAT} + T_{FSDA}$  (OR  $T_{RSDA}$ ).  
5: Time between Start and Stop conditions.

$\mathsf{I}^2\mathsf{C}$  SERIAL TIMING SPECIFICATIONS (CONTINUED)  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise specified, all limits are specified for TA = -40 to +125°C, VSS = 0V, Standard and Fast Mode: VDD = +2.7V to +5.5V High Speed Mode: VDD = +4.5V to +5.5V.</td></tr><tr><td>Parameters</td><td>Sym</td><td>Min</td><td>Typ</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td rowspan="4">Bus Free Time (Note 5)</td><td rowspan="4">TBUF</td><td>4700</td><td>—</td><td>—</td><td>ns</td><td>Standard Mode</td></tr><tr><td>1300</td><td>—</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>—</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>—</td><td>—</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr><tr><td rowspan="4">Input Filter Spike Suppression (SDA and SCL) (Not Tested)</td><td rowspan="4">TSP</td><td>—</td><td>—</td><td>—</td><td>ns</td><td>Standard Mode (Not Applicable)</td></tr><tr><td>—</td><td>50</td><td>—</td><td>ns</td><td>Fast Mode</td></tr><tr><td>—</td><td>10</td><td>—</td><td>ns</td><td>High Speed Mode 1.7</td></tr><tr><td>—</td><td>10</td><td>—</td><td>ns</td><td>High Speed Mode 3.4</td></tr></table>

Note 1: This parameter is ensured by characterization and is not  $100\%$  tested.  
2: After a Repeated Start condition or an Acknowledge bit.  
3: If this parameter is too short, it can create an unintentional Start or Stop condition to other devices on the  $1^2\mathrm{C}$  bus line. If this parameter is too long, the Data Input Setup  $(T_{SU:DAT})$  or Clock Low time  $(T_{LOW})$  can be affected.  
Data Input: This parameter must be longer than  $t_{\mathrm{SP}}$  
Data Output: This parameter is characterized, and tested indirectly by testing  $\mathrm{T_{AA}}$  parameter.  
4: This specification is not a part of the I²C specification. This specification is equivalent to the Data Hold Time (THD:DAT) plus SDA Fall (or rise) time:  $T_{AA} = T_{HD:DAT} + T_{FSDA}$  (OR  $T_{RSDA}$ ).  
5: Time between Start and Stop conditions.

TEMPERATURE CHARACTERISTICS  

<table><tr><td colspan="7">Electrical Specifications: Unless otherwise indicated, VDD=+2.7V to +5.5V, VSS=GND.</td></tr><tr><td>Parameters</td><td>Symbol</td><td>Min</td><td>Typical</td><td>Max</td><td>Units</td><td>Conditions</td></tr><tr><td colspan="7">Temperature Ranges</td></tr><tr><td>Specified Temperature Range</td><td>TA</td><td>-40</td><td>—</td><td>+125</td><td>°C</td><td></td></tr><tr><td>Operating Temperature Range</td><td>TA</td><td>-40</td><td>—</td><td>+125</td><td>°C</td><td></td></tr><tr><td>Storage Temperature Range</td><td>TA</td><td>-65</td><td>—</td><td>+150</td><td>°C</td><td></td></tr><tr><td colspan="7">Thermal Package Resistances</td></tr><tr><td>Thermal Resistance, 10L-MSOP</td><td>θJA</td><td>—</td><td>202</td><td>—</td><td>°C/W</td><td></td></tr></table>

# 2.0 TYPICAL PERFORMANCE CURVES

Note: The graphs and tables provided following this note are a statistical summary based on a limited number of samples and are provided for informational purposes only. The performance characteristics listed herein are not tested or guaranteed. In some graphs or tables, the data presented may be outside the specified operating range (e.g., outside specified power supply range) and therefore, outside the warranted range.

Note: Unless otherwise indicated,  $T_{A} = -40^{\circ}C$  to  $+125^{\circ}C$ ,  $V_{DD} = +5.0V$ ,  $V_{SS} = 0V$ ,  $R_{L} = 5k\Omega$ ,  $C_{L} = 100pF$ .

![](images/859f7235c192f55d2be67c9b5d8cb9b72cc0750b24a5225637550f2c1dd81b40.jpg)  
FIGURE 2-1: INL vs. Code  $(T_{A} = +25^{\circ}C)$

![](images/ae4753ef88996ccf264bc07743ae0a16c9cf467ad5e5986a128af22a90cffc64.jpg)  
FIGURE 2-4: DNL vs. Code  $(T_A = +25^\circ C)$ .

![](images/cde00d6fd5838701dc18b7926805c3b7d74a01dcf92201c38e5847bae382323f.jpg)  
FIGURE 2-2: INL vs. Code  $(T_{A} = +25^{\circ}C)$

![](images/b6f5805a12ce38fa734275ac68a522aac0c7e9ce1a06e1d150d8cde4feae6623.jpg)  
FIGURE 2-5: DNL vs. Code  $(T_{A} = +25^{\circ}C)$

![](images/b14582dfbbbcb33bc728342fb78d9a97ceccfeacea6ac7c1f790d0f90b0c324b.jpg)  
FIGURE 2-3: INL vs. Code  $(T_{A} = +25^{\circ}C)$

![](images/d0e1614b473b1e0631bd38ffc6d4bdf8cf53c4252ce715a4471fc7e16ee063da.jpg)  
FIGURE 2-6: DNL vs. Code  $(T_A = +25^\circ C)$

Note: Unless otherwise indicated,  ${\mathrm{T}}_{\mathrm{A}} =  - {40}^{ \circ  }\mathrm{C}$  to  $+ {125}^{ \circ  }\mathrm{C},{\mathrm{V}}_{\mathrm{{DD}}} =  + {5.0}\mathrm{\;V},{\mathrm{\;V}}_{\mathrm{{SS}}} = 0\mathrm{\;V},{\mathrm{R}}_{\mathrm{L}} = 5\mathrm{k}\Omega ,{\mathrm{C}}_{\mathrm{L}} = {100}\mathrm{{pF}}$  .

![](images/97545d86b9d910da0960a91f79207168bf27dec19ae423f17979e49d46041922.jpg)  
FIGURE 2-7: INL vs. Code  $(T_A = +25^\circ C)$ .

![](images/7074e274f18d29785d25d687100435cb9ecde2b2b6a5e0b54563435fe076dc2a.jpg)  
FIGURE 2-10: DNL vs. Code  $(T_A = +25^\circ C)$

![](images/d7649ce6c2f1a91c937b4712c922e592d8810e89aad5e7f638bdb68b24691e7a.jpg)  
FIGURE 2-8: INL vs. Code  $(T_{A} = +25^{\circ}C)$

![](images/986853bd1c10ff3508f1c6104fae965c429488d9045c0d5f858e3bc3e1a97380.jpg)  
FIGURE 2-11: DNL vs. Code  $(T_A = +25^{\circ}C)$

![](images/aa1508eaa997938ee9f0eff777b44a03768b2e07c52453be3e9f53ba5034481b.jpg)  
FIGURE 2-9: INL vs. Code and

![](images/3082fbbf4a1ac8e8f1880b97e0add6b45daeb6a0c89288e543c5a04f3ae2ae39.jpg)  
FIGURE 2-12: DNL vs. Code and

Temperature.

Temperature.

Note: Unless otherwise indicated,  $T_{A} = -40^{\circ}C$  to  $+125^{\circ}C$ ,  $V_{DD} = +5.0V$ ,  $V_{SS} = 0V$ ,  $R_{L} = 5k\Omega$ ,  $C_{L} = 100pF$ .

![](images/c1099f39d57c9740e3ae86def59b325c55bf225461cfe8ad9d2df4d179f001e2.jpg)  
FIGURE 2-13: INL vs. Code and Temperature.

![](images/b067f475cdb1b6b9a32217fb8ba0be2464ac8d5a97673c76f637d39f0b007a53.jpg)  
FIGURE 2-16: DNL vs. Code and Temperature.

![](images/71e6faf3a290ec011284f5f6b5972e713efda763d635f63f6aab0a74c914a26d.jpg)  
FIGURE 2-14: INL vs. Code and Temperature.

![](images/113951740ddb48cfa57366b26fe614d723f457b3bf165486895b93bd37c391a7.jpg)  
FIGURE 2-17: DNL vs. Code and Temperature.

![](images/02d94e80f4b5deacd0c019a283353e9be981b1ac47bc336374f228f0f608727a.jpg)  
FIGURE 2-15: INL vs. Code and Temperature.

![](images/5da932cc7a3f3f3b6bdcf156fe80552d5f36c4c7ca8fb519239744852f21c5e3.jpg)  
FIGURE 2-18: DNL vs. Code and Temperature.

Note: Unless otherwise indicated,  ${\mathrm{T}}_{\mathrm{A}} =  - {40}^{ \circ  }\mathrm{C}$  to  $+ {125}^{ \circ  }\mathrm{C},{\mathrm{V}}_{\mathrm{{DD}}} =  + {5.0}\mathrm{\;V},{\mathrm{\;V}}_{\mathrm{{SS}}} = 0\mathrm{\;V},{\mathrm{R}}_{\mathrm{L}} = 5\mathrm{k}\Omega ,{\mathrm{C}}_{\mathrm{L}} = {100}\mathrm{{pF}}$  .

![](images/51dea17f6b10e5f49b13058c440f215b47d80462edb9d2de4d3fe3924dc722ba.jpg)  
FIGURE 2-19: INL vs. Code and

Temperature.

![](images/0cb6d9d69c20fa9614eb0f49977e7602155a364651e0418a2364c746c7e4516f.jpg)  
FIGURE 2-22: DNL vs. Code and

Temperature.

![](images/e3c8e0bfb88656841341ff7ebaa9222aa28dcf6cc6fa982547cd6e958d68aaac.jpg)  
FIGURE 2-20: Full Scale Error vs. Temperature (Code = FFFh,  $V_{REF} = \text{Internal}$ ).

![](images/f70e7f5b438676131f47e9d8a107e032fa3c9b3f1d5e13e2fe17ecbd4c49d1b9.jpg)  
FIGURE 2-23: Zero Scale Error vs. Temperature (Code = 000h,  $V_{REF}$  = Internal).

![](images/7bfca6b9eead5d04fb457a9f567b4bc58811e65d35de0049bafd3744e6b5c18d.jpg)  
FIGURE 2-21: Full Scale Error vs. Temperature (Code = FFFh,  $V_{REF} = V_{DD}$ ).

![](images/19e2dc1a80ceb2c781174da0b8b202687f503631aa437c5bf1f0d192e8c24572.jpg)  
FIGURE 2-24: Offset Error (Zero Scale Error).

Note: Unless otherwise indicated,  $T_{A} = -40^{\circ}C$  to  $+125^{\circ}C$ ,  $V_{DD} = +5.0V$ ,  $V_{SS} = 0V$ ,  $R_{L} = 5k\Omega$ ,  $C_{L} = 100pF$ .

![](images/93695260f7a2580f42305a7a3fca4081f6427c915df29f07785c8de9e0be48c5.jpg)  
FIGURE 2-25: Absolute DAC Output Error  $(V_{DD} = 5.5V)$ .

![](images/4382110171824f7a00a130fdaa7d37da22d027b4a795bf9518b85bfe0c5a429e.jpg)  
FIGURE 2-28: Full Scale Settling Time  $(V_{REF} = \text{Internal}, V_{DD} = 5V, \overline{UDAC} = 1,$  Gain  $= x1$ , Code Change: 000h to FFFh).

![](images/110856e70f282b4de4097a9a4d15ee0016e061fb0970856fa7b71dd6218f293b.jpg)  
FIGURE 2-26: Full Scale Settling Time  $(V_{REF} = V_{DD}, V_{DD} = 5V, \overline{UDAC} = 1,$  Code Change: 000h to FFFh).

![](images/f4d6691bd2fa0e9f997aeb8b9e542229cd6088b2920b0a6a805d5c71d94a8c50.jpg)  
FIGURE 2-29: Full Scale Settling Time  $(V_{REF} = V_{DD}, V_{DD} = 5V, \overline{UDAC} = 1,$  Code Change: FFFh to 000h).

![](images/d5addd6eb8f2f63d459755df4ce7c1ad7ae5c75756cd0d0452cd01fe138286f6.jpg)  
FIGURE 2-27: Half Scale Settling Time  $(V_{REF} = V_{DD}, V_{DD} = 5V, \overline{UDAC} = 1,$  Code Change: 000h to 7FFh).

![](images/6a02e69e69fe87e9802d889d35454b47829edb22f7b3e758ecfeca0c6b16b8ea.jpg)  
FIGURE 2-30: Half Scale Settling Time  $(V_{REF} = V_{DD}, V_{DD} = 5V, \overline{UDAC} = 1,$  Code Change: 7FFh to 000h).

Note: Unless otherwise indicated,  $T_{\mathrm{A}} = -40^{\circ}\mathrm{C}$  to  $+125^{\circ}\mathrm{C}$ ,  $V_{\mathrm{DD}} = +5.0\mathrm{V}$ ,  $V_{\mathrm{SS}} = 0\mathrm{V}$ ,  $R_{\mathrm{L}} = 5\mathrm{k}\Omega$ ,  $C_{\mathrm{L}} = 100\mathrm{pF}$ .

![](images/1c63183174d53edf5117a5108a919ad9e4dfbbb148ebf17f4b88a41ab6ed3ff4.jpg)  
FIGURE 2-31: Full Scale Settling Time

$(V_{REF} = \text{Internal}, V_{DD} = 5V, \overline{UDAC} = 1,$

Gain  $= x1$  ,Code Change: FFFh to 000h).

![](images/0ee2414c963e70cf59dff410345c1cdae61b9f8a13f9bc9a35b0a6ccd86bbfc8.jpg)  
FIGURE 2-32: Half Scale Settling Time

$(V_{REF} = \text{Internal}, V_{DD} = 5V, UDAC = 1,$

Gain  $= x1$  ,CodeChange:000hto7FFh).

![](images/09f269a48bc1a558adc19f39fa37f7396d532011991455ede69d209039768964.jpg)  
FIGURE 2-33: Exiting Power Down Mode

(Code: FFFh,  $V_{REF} = \text{Internal}$ ,  $V_{DD} = 5\mathrm{V}$

Gain  $= x1$  ,for allChannels.).

![](images/a53c5fd6352f677585976e46db32becb5a4ced763245d8ee2bb1605a3059edcc.jpg)  
FIGURE 2-34: Entering Power Down Mode

(Code: FFFh,  $V_{REF} =$  Internal,  $V_{DD} = 5V$ ,

Gain  $= x1$  PD1  $\equiv$  PD0  $= 1$  No External Load).

![](images/23f5d8895e61cb791fca65431ba63da4ec90b8747297e2c23f5c043b7ec09402.jpg)  
FIGURE 2-35: Half Scale Settling Time

$(V_{REF} = \text{Internal}, V_{DD} = 5V, \overline{UDAC} = 1,$

Gain = x1, Code Change: 7FFh to 000h).

![](images/c57075794300eeeaa7f547d3693a5ae9259c83102e2022fb716e353d82e54d3c.jpg)  
FIGURE 2-36: Exiting Power Down Mode

(Code: FFFh,  $V_{REF} = V_{DD}, V_{DD} = 5V$ , for all

Channels).

Note: Unless otherwise indicated,  $T_{A} = -40^{\circ}C$  to  $+125^{\circ}C$ ,  $V_{DD} = +5.0V$ ,  $V_{SS} = 0V$ ,  $R_{L} = 5k\Omega$ ,  $C_{L} = 100pF$ .

![](images/8d5366c543546241f00f0e50562138f37bc5482af6bb3bc54c391bbcbca86a43.jpg)  
FIGURE 2-37: Entering Power Down Mode

(Code: FFFh,  $V_{REF} = V_{DD}$ ,  $V_{DD} = 5V$ , PD1= PD0 = 1, No External Load).

![](images/cd4bdbd411124b30aced1e7dca6ea85bdce2239531b1c049844e2f0d81f671ed.jpg)  
FIGURE 2-40: Channel Cross Talk

$(V_{REF} = V_{DD}, V_{DD} = 5V)$ .

![](images/4472f5900351d518ddbf530605f69fdae812e7c5f18d5037921ac7aed0fbc08a.jpg)  
FIGURE 2-38:  $V_{OUT}$  Time Delay when  $V_{REF}$  changes from Internal Reference to  $V_{DD}$ .

![](images/99b2147575fc1de440dd2b91a903f2bfe38072730011932ebedd847cc7eafba5.jpg)  
FIGURE 2-41: Code Change Glitch  
 $(V_{REF} = \text{External}, V_{DD} = 5V, \text{No External Load})$ ,  
Code Change:  $800h$  to  $7FFh$ .

![](images/e8d1dd07b8dc0a96eb06f8619fb4b224107e5f842a340a796f7650af23543db6.jpg)  
FIGURE 2-39:  $V_{OUT}$  Time Delay when  $V_{REF}$  changes from  $V_{DD}$  to Internal Reference.

![](images/3a55a169789de61d3b5266b17fbefbe805b5230826e3dc9595229e86041ca1a4.jpg)  
FIGURE 2-42: Code Change Glitch  $(V_{REF} = \text{Internal}, V_{DD} = 5V, \text{Gain} = 1, \text{No External Load})$ , Code Change:  $800h$  to  $7FFh$ .

Note: Unless otherwise indicated,  $T_{\mathrm{A}} = -40^{\circ}\mathrm{C}$  to  $+125^{\circ}\mathrm{C}$ ,  $V_{\mathrm{DD}} = +5.0\mathrm{V}$ ,  $V_{\mathrm{SS}} = 0\mathrm{V}$ ,  $R_{\mathrm{L}} = 5\mathrm{k}\Omega$ ,  $C_{\mathrm{L}} = 100\mathrm{pF}$ .

![](images/585e828a32a6ccfd79fe1ddd235013e411f6566fae1db4e34a60b602db0728bf.jpg)  
FIGURE 2-43:  $V_{\text{OUT}}$  vs. Resistive Load.

![](images/2ade8b9ae22560fe75cce2cdfb8e6292fa12293850cdafb9a6cfe77ddf30ab4a.jpg)  
FIGURE 2-46:  $I_{DD}$  vs. Temperature  
(VREF = VDD, All channels are in Normal Mode, Code = FFFh).

![](images/2ff55b4ac1f250447ec698e07ae00740fc5fca07c33680c729fc9a5fd8b978ad.jpg)  
FIGURE 2-44:  $I_{DD}$  vs. Temperature  $(V_{REF} = V_{DD}, V_{DD} = 5V, \text{Code} = FFFh)$ .

![](images/039d7d6ab72eca0080689040e37508f34cdee0b1e46f5bf4f3436bb0bc2c85d7.jpg)  
FIGURE 2-47:  $I_{DD}$  vs. Temperature (VREF = Internal, VREF = 5V, Code = FFFh).

![](images/1e585de42b6d56ebc61701acb1fcb0c52c2945038583ca21fc3afe1d12b27e1b.jpg)  
FIGURE 2-45:  $I_{DD}$  vs. Temperature ( $V_{REF} = V_{DD}, V_{DD} = 2.7V,$  Code  $= FFFh$ ).

![](images/0a4e54b38f2ca458b35386004dfd2e809631a09fd3e4a428ff9eaf1ff092ecc9.jpg)  
FIGURE 2-48:  $I_{DD}$  vs. Temperature (VREF = Internal, VDD = 2.7V, Code = FFFh).

Note: Unless otherwise indicated,  $T_{A} = -40^{\circ}C$  to  $+125^{\circ}C$ ,  $V_{DD} = +5.0V$ ,  $V_{SS} = 0V$ ,  $R_{L} = 5k\Omega$ ,  $C_{L} = 100pF$ .

![](images/bd0a7a7fc0cb092e3f1925ccf8599cf394f718cbbc57df86825cb8d4a3bd0e83.jpg)  
FIGURE 2-49:  $I_{DD}$  vs. Temperature (VREF = Internal, All Channels are in Normal Mode, Code = FFFh).

![](images/1fabc8fb55b7e45699c88c35cd4bb04a9ee772837ec2b3826243bc46616afd77.jpg)  
FIGURE 2-51: Source Current Capability  $(V_{REF} = V_{DD},$  Code  $= FFFh)$

![](images/6d75af64ed23c0bacc212c442a63ce319f34cb5660ca7606642a25255552a731.jpg)  
FIGURE 2-50:  $I_{DD}$  vs. Temperature (VREF = Internal, All Channels are in Powered Down).

![](images/3bfb4b3250c1bbbb088eea27ddea4dafa95b4ec5bf41d86f887e6032d5fece3d.jpg)  
FIGURE 2-52: Sink Current Capability  $(V_{REF} = V_{DD},$  Code  $= 000h)$

NOTES:

# 3.0 PIN DESCRIPTIONS

The descriptions of the pins are listed in Table 3-1.

TABLE 3-1: PIN FUNCTION TABLE  

<table><tr><td>Pin No.</td><td>Name</td><td>Pin Type</td><td>Function</td></tr><tr><td>1</td><td>VDD</td><td>P</td><td>Supply Voltage</td></tr><tr><td>2</td><td>SCL</td><td>OI</td><td>I²C Serial Clock Input (Note 1)</td></tr><tr><td>3</td><td>SDA</td><td>OI/OO</td><td>I²C Serial Data Input and Output (Note 1)</td></tr><tr><td>4</td><td>LDAC</td><td>ST</td><td>This pin is used for two purposes: 
(a) Synchronization Input. It is used to transfer the contents of the DAC input registers to the output registers (VOUT). 
(b) Select the device for reading and writing I²C address bits. (Note 2)</td></tr><tr><td>5</td><td>RDY/BSY</td><td>OO</td><td>This pin is a status indicator of EEPROM programming activity. An external pull-up resistor (about 100 kΩ) is needed from RDY/BSY pin to VDD line. (Note 1)</td></tr><tr><td>6</td><td>VOUT A</td><td>AO</td><td>Buffered analog voltage output of channel A. The output amplifier has rail-to-rail operation.</td></tr><tr><td>7</td><td>VOUT B</td><td>AO</td><td>Buffered analog voltage output of channel B. The output amplifier has rail-to-rail operation.</td></tr><tr><td>8</td><td>VOUT C</td><td>AO</td><td>Buffered analog voltage output of channel C. The output amplifier has rail-to-rail operation.</td></tr><tr><td>9</td><td>VOUT D</td><td>AO</td><td>Buffered analog voltage output of channel D. The output amplifier has rail-to-rail operation.</td></tr><tr><td>10</td><td>VSS</td><td>P</td><td>Ground reference.</td></tr></table>

Legend: P = Power, OI = Open-Drain Input, OO = Open-Drain Output, ST = Schmitt Trigger Input Buffer, AO = Analog Output  
Note 1: This pin needs an external pull-up resistor from  $V_{DD}$  line. Leave this pin float if it is not used.  
2: This pin can be driven by MCU.

# 3.1 Supply Voltage Pins  $(\mathbf{V}_{\mathrm{DD}},\mathbf{V}_{\mathrm{SS}})$

$V_{DD}$  is the power supply pin for the device. The voltage at the  $V_{DD}$  pin is used as a power supply input as well as a DAC external reference. The power supply at the  $V_{DD}$  pin should be as clean as possible for a good DAC performance.

It is recommended to use an appropriate bypass capacitor of about  $0.1\mu \mathrm{F}$  (ceramic) to ground. An additional  $10~\mu \mathrm{F}$  capacitor (tantalum) in parallel is also recommended to further attenuate high-frequency noise present in application boards. The supply voltage  $(V_{\mathrm{DD}})$  must be maintained in the 2.7V to 5.5V range for specified operation.

$V_{SS}$  is the ground pin and the current return path of the device. The user must connect the  $V_{SS}$  pin to a ground plane through a low-impedance connection. If an analog ground path is available in the application printed circuit board (PCB), it is highly recommended that the  $V_{SS}$  pin be tied to the analog ground path, or isolated within an analog ground plane of the circuit board.

# 3.2 Serial Clock Pin (SCL)

SCL is the serial clock pin of the  $\mathrm{I}^2\mathrm{C}$  interface. The MCP4728 device acts only as a slave and the SCL pin accepts only external input serial clocks. The input data from the Master device is shifted into the SDA pin on the rising edges of the SCL clock, and output from the MCP4728 occurs at the falling edges of the SCL clock.

The SCL pin is an open-drain N-channel driver. Therefore, it needs a pull-up resistor from the  $V_{DD}$  line to the SCL pin.

Refer to Section 5.0 "I²C Serial Interface Communications" for more details on I²C Serial Interface communication.

Typical range of the pull-up resistor value for SCL and SDA is from 5 kΩ to 10 kΩ for Standard (100 kHz) and Fast (400 kHz) modes, and less than 1 kΩ for High Speed mode (3.4 MHz).

# 3.3 Serial Data Pin (SDA)

SDA is the serial data pin of the  $\mathrm{I}^2\mathrm{C}$  interface. The SDA pin is used to write or read the DAC register and EEPROM data. Except for Start and Stop conditions, the data on the SDA pin must be stable during the high duration of the clock pulse. The High or Low state of the SDA pin can only change when the clock signal on the SCL pin is Low.

The SDA pin is an open-drain N-channel driver. Therefore, it needs a pull-up resistor from the  $V_{DD}$  line to the SDA pin.

Refer to Section 5.0 "I²C Serial Interface Communications" for more details on the I²C Serial Interface communication.

# 3.4 LDAC Pin

This pin can be driven by an external control device such as an MCU I/O pin. This pin is used to:

a) transfer the contents of the input registers to their corresponding DAC output registers and  
b) select a device of interest when reading or writing I²C address bits.

For more details on reading and writing the I²C address bits, see Section 5.4.4 "General Call Read Address Bits" and Section 5.6.8 "Write Command: Write I2C Address bits (C2=0, C1=1, C0=1)".

When the logic status of the LDAC pin changes from "High" to "Low", the contents of all input registers (Channels A - D) are transferred to their corresponding output registers, and all analog voltage outputs are updated simultaneously.

If this pin is permanently tied to "Low", the content of the input register is transferred to its output register  $(\mathrm{V_{OUT}})$  immediately at the last input data byte's acknowledge pulse.

The user can also use the UDAC bit instead. However, the UDAC bit updates a selected channel only. See Section 4.8 "Output Voltage Update" for more information on the LDAC pin and UDAC bit functions.

# 3.5 RDY/BSY Status Indicator Pin

This pin is a status indicator of EEPROM programming activity. This pin is "High" when the EEPROM has no programming activity, and "Low" when the EEPROM is in programming mode. It goes "High" when the EEPROM program is completed.

The RDY/BSY pin is an open-drain N-channel driver. Therefore, it needs a pull-up resistor (about  $100\mathrm{k}\Omega$ ) from the  $V_{DD}$  line to the RDY/BSY pin. Let this pin float if it is not used.

# 3.6 Analog Output Voltage Pins  $(\mathsf{V}_{\mathsf{OUT}}\mathsf{A},\mathsf{V}_{\mathsf{OUT}}\mathsf{B},\mathsf{V}_{\mathsf{OUT}}\mathsf{C},\mathsf{V}_{\mathsf{OUT}}\mathsf{D})$

The device has four analog voltage output  $(\mathsf{V}_{\mathsf{OUT}})$  pins. Each output is driven by its own output buffer with a gain of 1 or 2, depending on the gain and  $V_{\mathrm{REF}}$  selection bit settings. In Normal mode, the DC impedance of the output pin is about  $1\Omega$ . In Power-Down mode, the output pin is internally connected to  $1\mathrm{k}\Omega$ ,  $100\mathrm{k}\Omega$ , or  $500\mathrm{k}\Omega$ , depending on the Power-Down selection bit settings.

The  $V_{\mathrm{OUT}}$  pin can drive up to 1000 pF of capacitive load. It is recommended to use a load with  $R_{L}$  greater than 5 kΩ.

# 4.0 THEORY OF DEVICE OPERATION

The MCP4728 device is a 12-bit 4-channel buffered voltage output DAC with nonvolatile memory (EEPROM). The user can program the EEPROM with I²C address bits, configuration and DAC input data of each channel. The device has an internal charge pump circuit to provide the programming voltage of the EEPROM.

When the device is first powered-up, it automatically loads the stored data in its EEPROM to the DAC input and output registers, and provides analog outputs with the saved settings immediately. This event does not require an LDAC or UDAC bit condition. After the device is powered-up, the user can update the input registers using  $I^{2}C$  write commands. The analog outputs can be updated with new register values if the LDAC pin or UDAC bit is low. The DAC output of each channel is buffered with a low power and precision output amplifier. This amplifier provides a rail-to-rail output with low offset voltage and low noise.

The device uses a resistor string architecture. The resistor ladder DAC can be driven from  $V_{DD}$  or internal  $V_{REF}$ , depending on the reference selection. The user can select internal (2.048V) or external reference ( $V_{DD}$ ) for each DAC channel individually by software control. The  $V_{DD}$  is used as the external reference. Each channel is controlled and operated independently.

The device has a Power-Down mode feature. Most of the circuit in each powered down channel are turned off. Therefore, operating power can be saved significantly by putting any unused channel to the Power-Down mode.

# 4.1 Power-on Reset (POR)

The device contains an internal Power-on Reset (POR) circuit that monitors power supply voltage  $(V_{DD})$  during operation. This circuit ensures correct device start-up at system power-up and power-down events.

If the power supply voltage is less than the POR threshold  $(\mathrm{V}_{\mathrm{POR}} = 2\mathrm{V}$ , typical), all circuits are disabled and there will be no analog output. When the  $V_{DD}$  increases above the  $V_{POR}$ , the device takes a reset state. During the reset period, each channel uploads all configuration and DAC input codes from EEPROM, and analog output  $(\mathrm{V}_{\mathrm{OUT}})$  will be available accordingly. This enables the device to return to the same state that it was at the last write to the EEPROM, before it was powered off. The POR status is monitored by the POR status bit by using the  $\mathsf{I}^2\mathsf{C}$  read command. See Figure 5-15 for the details of the POR status bit.

# 4.2 Reset Conditions

The device can be reset by two independent events:

a) by Power-on Reset  
b) by I²C General Call Reset Command

Under the reset conditions, the device uploads the EEPROM data into both of the DAC input and output registers simultaneously. The analog output voltage of each channel is available immediately, regardless of the LDAC and UDAC bit conditions.

The factory default settings for the EEPROM prior to the device shipment are shown in Table 4-2.

# 4.3 Output Amplifier

The DAC output is buffered with a low power precision amplifier. This amplifier provides low offset voltage and low noise, as well as rail-to-rail output.

The output amplifier can drive the resistive and high capacitive loads without oscillation. The amplifier can provide a maximum load current of  $24\mathrm{mA}$ , which is enough for most of programmable voltage reference applications. Refer to Section 1.0 "Electrical Characteristics" for the specifications of the output amplifier.

# 4.3.1 PROGRAMMABLE GAIN BLOCK

The rail-to-rail output amplifier of each channel has configurable gain option. When the internal voltage reference is selected, the output amplifier gain has two selection options: Gain of 1 or Gain of 2.

When the external reference is selected  $(\mathsf{V}_{\mathsf{REF}} = \mathsf{V}_{\mathsf{DD}})$ , the Gain of 2 option is disabled, and only the Gain of 1 is used by default.

# 4.3.1.1 Resistive and Capacitive Loads

The analog output  $(\mathrm{V_{OUT}})$  pin is capable of driving capacitive loads up to  $1000\mathrm{pF}$  in parallel with  $5\mathrm{k}\Omega$  load resistance. Figure 2-43 shows the  $\mathrm{V_{OUT}}$  vs. Resistive Load.

# 4.4 DAC Input Registers and Non-Volatile EEPROM Memory

Each channel has its own volatile DAC input register and EEPROM. The details of the input registers and EEPROM are shown in Table 4-1 and Table 4-2, respectively.

TABLE 4-1: INPUT REGISTER MAP (VOLATILE)  

<table><tr><td></td><td colspan="9">Configuration Bits</td><td colspan="11">DAC Input Data (12 bits)</td><td></td><td></td></tr><tr><td>Bit Name</td><td>RDY/BSY</td><td>A2</td><td>A1</td><td>A0</td><td>VREF</td><td>DAC1</td><td>DAC0</td><td>PD1</td><td>PD0</td><td>Gx</td><td>D11</td><td>D10</td><td>D9</td><td>D8</td><td>D7</td><td>D6</td><td>D5</td><td>D4</td><td>D3</td><td>D2</td><td>D1</td><td>D0</td></tr><tr><td>Bit Function</td><td>(Note 1)</td><td colspan="3">I²C Address Bits (Note 2)</td><td>Ref. Select (Note 2)</td><td colspan="2">DAC Channel (Note 2)</td><td colspan="2">Power-Down Select (Note 2)</td><td>Gain Select (Note 2)</td><td colspan="11">(Note 2)</td><td></td></tr><tr><td>CH. A</td><td rowspan="4"></td><td rowspan="4" colspan="3"></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CH. B</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CH. C</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CH. D</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr></table>

Note 1: EEPROM write status indication bit (flag).  
2: Loaded from EEPROM during power-up, or can be updated by the user.

TABLE 4-2: EEPROM MEMORY MAP AND FACTORY DEFAULT SETTINGS  

<table><tr><td></td><td colspan="7">Configuration Bits</td><td colspan="11">DAC Input Data (12 bits)</td><td></td></tr><tr><td>Bit Name</td><td>A2</td><td>A1</td><td>A0</td><td>VREF</td><td>PD1</td><td>PD0</td><td>Gx</td><td>D11</td><td>D10</td><td>D9</td><td>D8</td><td>D7</td><td>D6</td><td>D5</td><td>D4</td><td>D3</td><td>D2</td><td>D1</td><td>D0</td></tr><tr><td>Bit Function</td><td colspan="3">I²C Address Bits (Note 1)</td><td>Ref. Select (Note 2)</td><td colspan="2">Power-Down Select</td><td>Gain Select (Note 3)</td><td colspan="11"></td><td></td></tr><tr><td>CH.A</td><td rowspan="4">0</td><td rowspan="4">0</td><td rowspan="4">0</td><td>1</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td></td></tr><tr><td>CH.B</td><td>1</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td></td></tr><tr><td>CH.C</td><td>1</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td></td></tr><tr><td>CH.D</td><td>1</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td></td></tr></table>

Note 1: Device I²C address bits. The user can also specify these bits during the device ordering process. The factory default setting is "000". These bits can be reprogrammed by the user using the I²C Address Write command.  
2: Voltage Reference Select:  $\mathbf{0} =$  External  $V_{REF}$  (VDD),  $\mathbf{1} =$  Internal  $V_{REF}$  (2.048V).  
3: Gain Select:  $\mathbf{0} =$  Gain of 1,  $\mathbf{1} =$  Gain of 2.

TABLE 4-3: CONFIGURATION BITS  

<table><tr><td>Bit Name</td><td>Functions</td></tr><tr><td>RDY/BSY</td><td>This is a status indicator (flag) of EEPROM programming activity: 
1 = EEPROM is not in programming mode 
0 = EEPROM is in programming mode 
Note: RDY/BSY status can also be monitored at the RDY/BSY pin.</td></tr><tr><td>(A2, A1, A0)</td><td>Device I²C address bits. See Section 5.3 “MCP4728 Device Addressing” for more details.</td></tr><tr><td>VREF</td><td>Voltage Reference Selection bit: 
0 = VDD 
1 = Internal voltage reference (2.048V) 
Note: Internal voltage reference circuit is turned off if all channels select external reference (VREF = VDD).</td></tr><tr><td>DAC1, DAC0</td><td>DAC Channel Selection bits: 
00 = Channel A 
01 = Channel B 
10 = Channel C 
11 = Channel D</td></tr><tr><td>PD1, PD0</td><td>Power-Down selection bits: 
00 = Normal Mode 
01 = VOUT is loaded with 1 kΩ resistor to ground. Most of the channel circuits are powered off. 
10 = VOUT is loaded with 100 kΩ resistor to ground. Most of the channel circuits are powered off. 
11 = VOUT is loaded with 500 kΩ resistor to ground. Most of the channel circuits are powered off. 
Note: See Table 4-7 and Figure 4-1 for more details.</td></tr><tr><td>GX</td><td>Gain selection bit: 
0 = x1 (gain of 1) 
1 = x2 (gain of 2) 
Note: Applicable only when internal VREF is selected. If VREF = VDD, the device uses a gain of 1 regardless of the gain selection bit setting.</td></tr><tr><td>UDAC</td><td>DAC latch bit. Upload the selected DAC input register to its output register (VOUT): 
0 = Upload. Output (VOUT) is updated. 
1 = Do not upload. 
Note: UDAC bit affects the selected channel only.</td></tr></table>

# 4.5 Voltage Reference

The device has a precision internal voltage reference which provides a nominal voltage of  $2.048\mathrm{V}$ . The user can select the internal voltage reference or  $V_{DD}$  as the voltage reference source of each channel using the  $V_{REF}$  configuration bit. The internal voltage reference circuit is turned off when all channels select  $V_{DD}$  as their references. However, it stays turned on if any one of the channels selects the internal reference.

# 4.6 LSB Size

The LSB is defined as the ideal voltage difference between two successive codes. LSB sizes of the MCP4728 device are shown in Table 4-4.

TABLE 4-4: LSB SIZES (EXAMPLE)  

<table><tr><td>VREF</td><td>Gain (GX) 
Selection</td><td>LSB Size</td><td>Condition</td></tr><tr><td rowspan="2">Internal 
VREF 
(2.048V)</td><td>x1</td><td>0.5 mV</td><td>2.048V/4096</td></tr><tr><td>x2</td><td>1 mV</td><td>4.096V/4096</td></tr><tr><td>VDD</td><td>x1</td><td>VDD/4096</td><td>(Note 1)</td></tr></table>

Note 1: LSB size varies with the  $V_{DD}$  range. When  $V_{REF} = V_{DD}$ , the device uses  $G_{X} = 1$  by default.  $G_{X} = 2$  option is ignored.

# 4.7 DAC Output Voltage

Each channel has an independent output associated with its own configuration bit settings and DAC input code. When the internal voltage reference is selected  $(\mathrm{V}_{\mathrm{REF}} = \mathrm{internal})$ , it supplies the internal  $\mathrm{V}_{\mathrm{REF}}$  voltage to the resistor string DAC of the channel. When the external reference  $(\mathrm{V}_{\mathrm{REF}} = \mathrm{V}_{\mathrm{DD}})$  is selected,  $\mathrm{V}_{\mathrm{DD}}$  is used for the channel's resistor string DAC.

The  $V_{DD}$  needs to be as clean as possible for accurate DAC performance. When the  $V_{DD}$  is selected as the voltage reference, any variation or noises on the  $V_{DD}$  line can directly affect on the DAC output.

The analog output of each channel has a programmable gain block. The rail-to-rail output amplifier has a configurable gain of 1 or 2. But the gain of 2 is not applicable if  $V_{DD}$  is selected for the voltage reference. The formula for the analog output voltage is given in Equation 4-1 and Equation 4-2.

# 4.7.1 OUTPUT VOLTAGE RANGE

The DAC output voltage range varies depending on the voltage reference selection.

- When the internal reference  $\left(\mathrm{V}_{\mathrm{REF}} = 2.048 \mathrm{~V}\right)$  is selected:  
-  $V_{\text{OUT}} = 0.000 \text{V}$  to  $2.048 \text{V} * 4095 / 4096$  for Gain of 1  
-  $V_{\text{OUT}} = 0.000 \text{V}$  to  $4.096 \text{V} * 4095 / 4096$  for Gain of 2

- When the external reference  $(\mathrm{V}_{\mathrm{REF}} = \mathrm{V}_{\mathrm{DD}})$  is selected:

$$
- V _ {O U T} = 0. 0 0 0 \mathrm {V} \text {t o} V _ {D D}
$$

Note: The gain selection bit is not applicable for  $V_{REF} = V_{DD}$ . In this case, Gain of 1 is used regardless of the gain selection bit setting.

# EQUATION 4-1: VOUT FOR VREF = INTERNAL REFERENCE

$$
V _ {O U T} = \frac {\left(V _ {R E F} x D _ {n}\right)}{4 0 9 6} \times G _ {x} \leq V _ {D D}
$$

Where:

$$
\begin{array}{l} V _ {R E F} = 2. 0 4 8 V \text {f o r i n t e r n a l r e f e r e n c e s e l e c t i o n} \\ D _ {n} = D A C \text {i n p u t c o d e} \\ G _ {x} = \text {G a i n S e t t i n g} \\ \end{array}
$$

# EQUATION 4-2:  $V_{\text{OUT}}$  FOR  $V_{\text{REF}} = V_{\text{DD}}$

$$
V _ {O U T} = \frac {\left(V _ {D D} \times D _ {n}\right)}{4 0 9 6}
$$

Where:

$$
D _ {n} = D A C \text {i n p u t c o d e}
$$

# 4.8 Output Voltage Update

The following events update the output registers  $(\mathsf{V}_{\mathrm{OUT}})$  ..

a. LDAC pin to "Low": Updates all DAC channels.  
b. UDAC bit to "Low": Updates a selected channel only.  
c. General Call Software Update Command: Updates all DAC channels.  
d. Power-on Reset or General Call Reset command: Both input and output registers are updated with EEPROM data. All channels are affected.

# 4.8.1 LDAC PIN AND UDAC BIT

The user can use the LDAC pin or UDAC bit to upload the input DAC register to output DAC register  $(V_{\mathrm{OUT}})$ . However, the UDAC affects only the selected channel while the LDAC affects all channels. The UDAC bit is not used in the Fast Mode Writing.

Table 4-5 shows the output update vs. LDAC pin and UDAC bit conditions.

TABLE 4-5: LDAC AND UDAC CONDITIONS VS. OUTPUT UPDATE  

<table><tr><td>\(\overline{\text{LDAC}}\) Pin</td><td>\(\overline{\text{UDAC}}\) Bit</td><td>DAC Output (\(V_{\text{OUT}}\))</td></tr><tr><td>0</td><td>0</td><td>Update all DAC channel outputs</td></tr><tr><td>0</td><td>1</td><td>Update all DAC channel outputs</td></tr><tr><td>1</td><td>0</td><td>Update a selected DAC channel output</td></tr><tr><td>1</td><td>1</td><td>No update</td></tr></table>

# 4.9 DAC Input Code Vs. DAC Analog Output

Table 4-6 shows an example of the DAC input data code vs. analog output. The MSB of the input data is always transmitted first and the format is unipolar binary.

TABLE 4-6: DAC INPUT CODE VS. ANALOG OUTPUT (VOUT)  

<table><tr><td rowspan="2">DAC Input Code</td><td colspan="2">VREF = Internal (2.048 V)</td><td colspan="2">VREF = VDD</td></tr><tr><td>Gain Selection</td><td>Nominal Output Voltage (V) (See Note 1)</td><td>Gain Selection</td><td>Nominal Output Voltage (V)</td></tr><tr><td rowspan="2">111111111111</td><td>x1</td><td>VREF - 1 LSB</td><td rowspan="10">Ignored</td><td rowspan="2">VDD - 1 LSB</td></tr><tr><td>x2</td><td>2*VREF - 1 LSB</td></tr><tr><td rowspan="2">111111111110</td><td>x1</td><td>VREF - 2 LSB</td><td rowspan="2">VDD - 2 LSB</td></tr><tr><td>x2</td><td>2*VREF - 2 LSB</td></tr><tr><td rowspan="2">000000000010</td><td>x1</td><td>2 LSB</td><td rowspan="2">2 LSB</td></tr><tr><td>x2</td><td>2 LSB</td></tr><tr><td rowspan="2">000000000001</td><td>x1</td><td>1 LSB</td><td rowspan="2">1 LSB</td></tr><tr><td>x2</td><td>1 LSB</td></tr><tr><td rowspan="2">000000000000</td><td>x1</td><td>0</td><td rowspan="2">0</td></tr><tr><td>x2</td><td>0</td></tr></table>

Note 1: (a) LSB with gain of  $1 = 0.5\mathrm{mV}$ , and (b) LSB with gain of  $2 = 1\mathrm{mV}$ .

# 4.10 Normal and Power-Down Modes

Each channel has two modes of operation: (a) Normal mode where analog voltage is available and (b) Power-Down mode which turns off most of the internal circuits for power savings.

The user can select the operating mode of each channel individually by setting the Power-Down selection bits (PD1 and PD0). For example, the user can select Normal mode for channel A while selecting Power-Down mode for all other channels.

See Section 5.6 "Write Commands for DAC Registers and EEPROM" for more details on the writing the power-down bits.

Most of the internal circuit in the powered down channel are turned off. However, the internal voltage reference circuit is not affected by the Power-Down mode. The internal voltage reference circuit is turned off only if all channels select external reference  $(\mathsf{V}_{\mathsf{REF}} = \mathsf{V}_{\mathsf{DD}})$ .

# Device actions during Power-Down mode:

- The powered down channel stays in a power-saving condition by turning off most of its circuits  
- No analog voltage output at the powered down channel  
- The output  $(V_{\text{OUT}})$  pin of the powered down channel is switched to a known resistive load. The value of the resistive load is determined by the state of the Power-Down bits (PD1 and PD0).

Table 4-7 shows the outcome of the Power-Down bit settings

- The contents of both the DAC registers and EEPROM are not changed  
- Draws less than  $40 \mathrm{nA}$  (typical) when all four channels are powered down and  $V_{\mathrm{DD}}$  is selected as the voltage reference

# Circuits that are not affected during Power-Down mode:

- The I²C serial interface circuits remain active in order to receive any command from the Master  
- The internal voltage reference circuit stays turned-on if it is selected as reference by at least one channel

# Exiting Power-Down Mode:

The device exits Power-Down mode immediately by the following commands:

- Any write command for normal mode. Only selected channel is affected  
- I²C General Call Wake-Up Command. All channels are affected  
- I²C General Call Reset Command. This is a conditional case. The device exits Power-Down mode, depending on the Power-Down bit settings in EEPROM as the configuration bits and DAC input codes are uploaded from EEPROM. All channels are affected

When the DAC operation mode is changed from the Power-Down to Normal mode, there will be a time delay until the analog output is available. Typical time delay for the output voltage is approximately  $4.5\mu s$  This time delay is measured from the acknowledge pulse of the  $\mathrm{I}^2\mathrm{C}$  serial communication command to the beginning of the analog output  $(V_{\mathrm{OUT}})$ . This time delay is not included in the output settling time specification. See Section 2.0 "Typical Performance Curves" for more details.

TABLE 4-7: POWER-DOWN BITS  

<table><tr><td>PD1</td><td>PD0</td><td>Function</td></tr><tr><td>0</td><td>0</td><td>Normal Mode</td></tr><tr><td>0</td><td>1</td><td>1 kΩ resistor to ground (Note 1)</td></tr><tr><td>1</td><td>0</td><td>100 kΩ resistor to ground
(Note 1)</td></tr><tr><td>1</td><td>1</td><td>500 kΩ resistor to ground
(Note 1)</td></tr></table>

Note 1: In Power-Down mode:  $V_{\text{OUT}}$  is off and most of internal circuits in the selected channel are disabled.

FIGURE 4-1: Output Stage for  
![](images/411c595f86eae6c4d8f7ae46166718c8b53bdc70554358da9c39640aa2c263e3.jpg)  
Power-Down Mode.

# 5.0 I²C SERIAL INTERFACE COMMUNICATIONS

The MCP4728 device uses a two-wire I²C serial interface. When the device is connected to the I²C bus line, the device works as a slave device. The device supports standard, fast and high speed modes.

The following sections describe how to communicate with the MCP4728 device using the I²C serial interface commands.

# 5.1 Overview of I²C Serial Interface Communications

An example of the hardware connection diagram is shown in Figure 7-1. A device that sends data onto the bus is defined as the transmitter, and a device receiving data, as the receiver. The bus has to be controlled by a master (MCU) device which generates the serial clock (SCL), controls the bus access and generates the START and STOP conditions. Both master (MCU) and slave (MCP4728) can operate as transmitter or receiver, but the master device determines which mode is activated.

Communication is initiated by the master (MCU) which sends the START bit, followed by the slave (MCP4728) address byte. The first byte transmitted is always the slave (MCP4728) address byte, which contains the device code (1100), the address bits (A2, A1, A0), and the R/W bit. The device code for the MCP4728 device is 1100, and the address bits are user-writable.

When the MCP4728 device receives a Read command  $(R / \overline{W} = 1)$ , it transmits the contents of the DAC input registers and EEPROM sequentially. When writing to the device  $(R / \overline{W} = 0)$ , the device will expect Write command type bits in the following byte. The reading and various writing commands are explained in the following sections.

The MCP4728 device supports all three I²C serial communication operating modes:

- Standard Mode: bit rates up to 100 kbit/s  
- Fast Mode: bit rates up to 400 kbit/s  
- High Speed Mode (HS mode): bit rates up to 3.4 Mbit/s

Refer to the Philips I²C document for more details of the I²C specifications.

# 5.1.1 HIGH-SPEED (HS) MODE

The I $^2$ C specification requires that a high-speed mode device must be 'activated' to operate in High-Speed (3.4 Mbit/s) mode. This is done by sending a special address byte of 00001xxx following the START bit. The xxx bits are unique to the high-speed mode Master. This byte is referred to as the high-speed Master Mode Code (HSMMC). The MCP4728 device does not acknowledge this byte. However, upon receiving this command, the device switches to HS mode and can communicate at up to 3.4 Mbit/s on SDA and SCL lines. The device will switch out of the HS mode on the next STOP condition.

For more information on the HS mode, or other I²C modes, please refer to the Philips I²C specification.

# 5.2 I²C BUS CHARACTERISTICS

The specification of the  $\mathrm{I}^2\mathrm{C}$  serial communication defines the following bus protocol:

- Data transfer may be initiated only when the bus is not busy  
- During data transfer, the data line must remain stable whenever the clock line is HIGH. Changes in the data line while the clock line is HIGH will be interpreted as a START or STOP condition

Accordingly, the following bus conditions have been defined using Figure 5-1.

# 5.2.1 BUS NOT BUSY (A)

Both data and clock lines remain HIGH.

# 5.2.2 START DATA TRANSFER (B)

A HIGH to LOW transition of the SDA line, while the clock (SCL) is HIGH, determines a START condition.

All commands must be preceded by a START condition.

# 5.2.3 STOP DATA TRANSFER (C)

A LOW to HIGH transition of the SDA line, while the clock (SCL) is HIGH, determines a STOP condition. All operations must be ended with a STOP condition.

# 5.2.4 DATA VALID (D)

The state of the data line represents valid data when, after a START condition, the data line is stable for the duration of the HIGH period of the clock signal.

The data on the line must be changed during the LOW period of the clock signal. There is one clock pulse per bit of data.

Each data transfer is initiated with a START condition and terminated with a STOP condition.

# 5.2.5 ACKNOWLEDGE

Each receiving device, when addressed, is obliged to generate an acknowledge after the reception of each byte. The master device must generate an extra clock pulse, which is associated with this acknowledge bit.

The device that acknowledges has to pull down the SDA line during the acknowledge clock pulse in such a way that the SDA line is stable LOW during the HIGH

period of the acknowledge related clock pulse. Of course, setup and hold times must be taken into account. During reads, a master must send an end of data to the slave by not generating an acknowledge bit on the last byte that has been clocked out of the slave.

In this case, the slave (MCP4728) will leave the data line HIGH to enable the master to generate the STOP condition.

![](images/6b9ae75f1368a23d54172d4dc962815ba95a14ec8abb03c5a52dc1b5f339a535.jpg)  
FIGURE 5-1: Data Transfer Sequence On The Serial Bus.

# 5.3 MCP4728 Device Addressing

The address byte is the first byte received following the START condition from the master device. The first part of the address byte consists of a 4-bit device code, which is set to 1100 for the MCP4728 device. The device code is followed by three  $\mathrm{I}^2\mathrm{C}$  address bits (A2, A1, A0) which are programmable by the users. Although the three address bits are programmable at the user's application PCB, the user can also specify the address bits during the product ordering process. If there is no user's request, the factory default setting of the three address bits is "000", programmed into the EEPROM. The three address bits allow eight unique addresses.

![](images/78e56535f51a6c7a11d62e77a874d7f2c79d89073920aa4e1fa6963efe4ae6d7.jpg)  
Device Code: Programmed (hard-wired) at the factory.  
Address Bits: Reprogrammable into EEPROM by the user.  
FIGURE 5-2: Device Addressing.

# 5.3.1 PROGRAMMING OF I²C ADDRESS BITS

When the customer first receives any new MCP4728 device, its default address bit setting is "000" if the address bit programming was not requested. The customer can reprogram the  $\mathrm{I}^2\mathrm{C}$  address bits into the EEPROM by using "Write Address Bit" command. This write command needs current address bits. If the address bits are unknown, the user can find them by sending "General Call Read Address" Command. The LDAC pin is also used to select the device of interest to be programmed or to read the current address.

The following steps are needed for the  $1^{2}C$  address programming.

(a) Read the address bits using "General Call Read Address" Command. (This is the case when the address is unknown.)  
(b) Write I²C address bits using "Write I²C Address Bits" Command.

The Write Address command will replace the current address with a new address in both input registers and EEPROM.

See Section 5.4.4 "General Call Read Address Bits" for the details of reading the address bits, and Section 5.6.8 "Write Command: Write I2C Address bits (C2=0, C1=1, C0=1)" for writing the address bits.

# 5.4 I²C General Call Commands

The device acknowledges the general call address command (0x00 in the first byte). The meaning of the general call address is always specified in the second byte. The  $\mathrm{I}^{2}\mathrm{C}$  specification does not allow the use of "00000000" (00h) in the second byte. Refer to the Philips  $\mathrm{I}^{2}\mathrm{C}$  document for more details of the General Call specifications.

The MCP4728 device supports the following I²C General Calls:

- General Call Reset  
- General Call Wake-Up  
- General Call Software Update  
- General Call Read Address Bits

# 5.4.1 GENERAL CALL RESET

The General Call Reset occurs if the second byte is "00000110" (06h). At the acknowledgement of this byte, the device will abort the current conversion and perform the following tasks:

- Internal Reset similar to a Power-on Reset (POR). The contents of the EEPROM are loaded into each DAC input and output registers immediately  
-  $V_{\text{OUT}}$  will be available immediately regardless of the LDAC pin condition

FIGURE 5-3: General Call Reset.  
![](images/4f0c2dbeaeb01dc603e12f56e5cc95d7057cae72bde5aa75ac605c6c762fc67f.jpg)  
Note 1: At this falling edge of the last ACK clock bit:  
a. Startup Timer starts a reset sequence and  
b. EEPROM data is loaded into the DAC Input and Output Registers immediately.

# 5.4.2 GENERAL CALL WAKE-UP

If the second byte is "00001001" (09h), the device will reset the Power-Down bits (PD1, PD0 = 0,0).

FIGURE 5-4: General Call Wake-Up.  
![](images/c93dd8689ee73a1d5f2047b743713353287524beb72bd1f6b98c46b2f85ab3d4.jpg)  
Note 1: Resets Power-Down bits at this falling edge of the last ACK clock bit.

# 5.4.3 GENERAL CALL SOFTWARE UPDATE

If the second byte is "00001000" (08h), the device updates all DAC analog outputs  $(\mathrm{V_{OUT}})$  at the same time.

![](images/e6a7efa7e4cb66ee4c583dc0d83a4e45f2de9091e47649e2981b1d80c3f6e007.jpg)  
FIGURE 5-5: General Call Software Update.

# 5.4.4 GENERAL CALL READ ADDRESS BITS

This command is used to read the I²C address bits of the device. If the second byte is "00001100" (OCh), the device will output its address bits stored in EEPROM and register. This command uses the LDAC pin to

select the device of interest to read on the  $1^{2}C$  bus. The LDAC pin needs a logic transition from "High" to "Low" during the negative pulse of the 8th clock of the second byte, and stays "Low" until the end of the 3rd byte. The maximum clock rate for this command is  $400\mathrm{kHz}$ .

![](images/5dd366f80d3e81ac4fa789e288e4139daf6153910801e1ee946d9e409be1f775.jpg)  
Clock and LDAC Transition Details:

FIGURE 5-6: General Call Read  $\mathcal{P}^2\mathbb{C}$  Address.  
![](images/f173ebb1e1cb713918ffbdaed998d872e5682f359aaeb8a2ba1a35f142ef74af.jpg)  
Note 1: Clock Pulse and LDAC Transition Details.  
2: LDAC pin events at the 2nd and 3rd bytes.  
a. Keep LDAC pin "High" until the end of the positive pulse of the 8th clock of the 2nd byte.  
b. LDAC pin makes a transition from "High" to "Low" during the negative pulse of the 8th clock of the 2nd byte (just before the rising edge of the 9th clock) and stays "Low" until the rising edge of clock 9 of the 3rd byte.  
c. The MCP4728 device does not acknowledge the 3rd byte if the conditions (a) and (b) are not met.  
3: LDAC pin resumes its normal function after "Stop" bit.

# 5.5 Writing and Reading Registers and EEPROM

The Master (MCU) can write or read the DAC input registers or EEPROM using the I²C interface command.

The following sections describe the communication examples to write and read the DAC registers and EEPROM using the I²C interface.

# 5.6 Write Commands for DAC Registers and EEPROM

Table 5-1 summarizes the write command types and their functions. The write command is defined by using three write command type bits  $(\mathsf{C}_2, \mathsf{C}_1, \mathsf{C}_0)$  and two write function bits (W1, W0). The register selection bits (DAC1, DAC0) are used to select the DAC channel.

TABLE 5-1: WRITE COMMAND TYPES  

<table><tr><td colspan="3">Command Field</td><td colspan="2">Write Function</td><td rowspan="2">Command Name</td><td rowspan="2">Function</td></tr><tr><td>C2</td><td>C1</td><td>C0</td><td>W1</td><td>W0</td></tr><tr><td colspan="7">Fast Mode Write</td></tr><tr><td>0</td><td>0</td><td>X</td><td colspan="2">Not Used</td><td>Fast Write for DAC Input Registers</td><td>This command writes to the DAC input registers sequentially with limited configuration bits. The data is sent sequentially from channels A to D. The input register is written at the acknowledge clock pulse of the channel&#x27;s last input data byte. EEPROM is not affected. (Note 1)</td></tr><tr><td colspan="7">Write DAC Input Register and EEPROM</td></tr><tr><td rowspan="3">0</td><td rowspan="3">1</td><td rowspan="3">0</td><td>0</td><td>0</td><td>Multi-Write for DAC Input Registers</td><td>This command writes to multiple DAC input registers, one DAC input register at a time. The writing channel register is defined by the DAC selection bits (DAC1, DAC0). EEPROM is not affected. (Note 2)</td></tr><tr><td>1</td><td>0</td><td>Sequential Write for DAC Input Registers and EEPROM</td><td>This command writes to both the DAC input registers and EEPROM sequentially. The sequential writing is carried out from a starting channel to channel D. The starting channel is defined by the DAC selection bits (DAC1 and DAC0). The input register is written at the acknowledge clock pulse of the last input data byte of each register. However, the EEPROM data is written altogether at the same time sequentially at the end of the last byte. (Note 2),(Note 3)</td></tr><tr><td>1</td><td>1</td><td>Single Write for DAC Input Register and EEPROM</td><td>This command writes to a single selected DAC input register and its EEPROM. Both the input register and EEPROM are written at the acknowledge clock pulse of the last input data byte. The writing channel is defined by the DAC selection bits (DAC1 and DAC0). (Note 2),(Note 3)</td></tr><tr><td colspan="7">Write I²C Address Bits (A2, A1, A0)</td></tr><tr><td>0</td><td>1</td><td>1</td><td colspan="2">Not Used</td><td>Write I²C Address Bits</td><td>This command writes new I²C address bits (A2, A1, A0) to the DAC input register and EEPROM.</td></tr><tr><td colspan="7">Write VREF, Gain, and Power-Down Select Bits (Note 4)</td></tr><tr><td>1</td><td>0</td><td>0</td><td colspan="2">Not Used</td><td>Write Reference (VREF) selection bits to Input Registers</td><td>This command writes Reference (VREF) selection bits of each channel.</td></tr><tr><td>1</td><td>1</td><td>0</td><td colspan="2">Not Used</td><td>Write Gain selection bits to Input Registers</td><td>This command writes Gain selection bits of each channel.</td></tr><tr><td>1</td><td>0</td><td>1</td><td colspan="2">Not Used</td><td>Write Power-Down bits to Input Registers</td><td>This command writes Power-Down bits of each channel.</td></tr></table>

Note 1: The analog output is updated when LDAC pin is (or changes to) "Low". UDAC bit is not used for this command.  
2: The DAC output is updated when LDAC pin or UDAC bit is "Low".  
3: The device starts writing to the EEPROM on the acknowledge clock pulse of the last channel. The device does not execute any command until RDY/BSY bit comes back to "High".  
4: The input and output registers are updated at the acknowledge clock pulse of the last byte. The update does not require LDAC pin or UDAC bit conditions. EEPROM is not affected.

# 5.6.1 FASTWRITECOMMAND

$$
\left(\mathrm {C} 2 = 0, \mathrm {C} 1 = 0, \mathrm {C} 0 = \mathrm {X}, \mathrm {X} = \mathrm {D O N} ^ {\prime} \mathrm {T} \right.
$$

$$
C A R E)
$$

The Fast Write command is used to update the input DAC registers from channels A to D sequentially. The EEPROM data is not affected by this command. This command is called "Fast Write" because it updates the input registers with only limited data bits. Only the Power-Down mode selection bits (PD1 and PD0) and 12 bits of DAC input data are writable.

The input register is updated at the acknowledge pulse of each channel's last data byte. Figure 5-7 shows an example of the Fast Write command.

# Updating Analog Outputs:

a. When the LDAC pin is "High" before the last byte of the channel D, all analog outputs are updated simultaneously by bringing down the LDAC pin to "Low" any time.  
b. If the command starts with the LDAC pin "Low", the channel's analog output is updated at the falling edge of the acknowledge clock pulse of the channel's last byte.  
c. Send the General Call Software Update command: This command updates all channels simultaneously.

Note: The UDAC bit is not used in this

command.

# 5.6.2 MULTI-WRITE COMMAND:WRITE DAC INPUT REGISTERS

$\mathrm{(C2 = 0,C1 = 1,C0 = 0;W1 = 0,W0 = 0)}$

This command is used to write DAC input register, one at a time. The EEPROM data is not affected by this command.

The DAC selection bits (DAC1, DAC0) select the DAC channel to write. Only a selected channel is affected. Repeated bytes are used to write more multiple DAC registers.

The D11 - D0 bits in the third and fourth bytes are the DAC input data of the selected DAC channel. Bytes 2 - 4 can be repeated for the other channels.

Figure 5-8 shows an example of the Multi-Write command.

# Updating Analog Outputs:

The analog outputs can be updated by one of the following events after the falling edge of the acknowledge clock pulse of the 4th byte.

a. When the LDAC pin or UDAC bit is "Low".  
b. If UDAC bit is "High", bringing down the LDAC pin to "Low" any time.  
c. By sending the General Call Software Update command.

Note: The UDAC bit can be used effectively to upload the input register to the output register, but it affects only a selected channel only, while the LDAC pin and General Call Software Update command affect all channels.

# 5.6.3 SEQUENTIAL WRITE COMMAND: WRITE DAC INPUT REGISTERS AND EEPROM SEQUENTIALLY FROM STARTING CHANNEL TO CHANNEL D (C2=0, C1=1, C0=0; W1=1, W0=0)

When the device receives this command, it writes the input data to the DAC input registers sequentially from the starting channel to channel D, and also writes to EEPROM sequentially. The starting channel is determined by the DAC1 and DAC0 bits. Table 5-2 shows the functions of the channel selection bits for the sequential write command.

When the device is writing EEPROM, the RDY/BSY bit stays "Low" until the EEPROM write operation is completed. The state of the RDY/BSY bit flag can be monitored by a read command or at the RDY/BSY pin. Any new command received during the EEPROM write operation (RDY/BSY bit is "Low") is ignored. Figure 5-9 shows an example of the sequential write command.

# Updating Analog Outputs:

The analog outputs can be updated by one of the following events after the falling edge of the acknowledge clock pulse of the 4th byte.

a. When the  $\overline{\mathrm{LDAC}}$  pin or  $\overline{\mathrm{UDAC}}$  bit is "Low".  
b. If UDAC bit is "High", bringing down the LDAC pin to "Low" any time.  
c. By sending the General Call Software Update command.

<table><tr><td>Note:</td><td>The UDAC bit can be used effectively to upload the input register to the output register, but it affects only a selected channel only, while the LDAC pin and General Call Software Update command affect all channels.</td></tr></table>

TABLE 5-2: DAC CHANNEL SELECTION BITS FORSEQUENTIAL WRITE COMMAND  

<table><tr><td>DAC1</td><td>DAC0</td><td>Channels</td></tr><tr><td>0</td><td>0</td><td>Ch. A - Ch. D</td></tr><tr><td>0</td><td>1</td><td>Ch. B - Ch. D</td></tr><tr><td>1</td><td>0</td><td>Ch. C - Ch. D</td></tr><tr><td>1</td><td>1</td><td>Ch. D</td></tr></table>

# 5.6.4 SINGLE WRITE COMMAND:WRITE A SINGLE DAC INPUT REGISTER AND EEPROM  $(C2 = 0,C1 = 1,C0 = 0;W1 = 1,W0 = 1)$

When the device receives this command, it writes the input data to a selected single DAC input register and also to its EEPROM. The channel is selected by the channel selection bits (DAC1 and DAC0). See Table 5-2 for the channel selection bit function. Figure 5-10 shows an example of the single write command.

# Updating Analog Outputs:

The analog outputs can be updated by one of the following events after the falling edge of the acknowledge clock pulse of the 4th byte.

a. When the LDAC pin or UDAC bit is "Low".  
b. If UDAC bit is "High", bringing down the LDAC pin to "Low" any time.  
c. By sending the General Call Software Update command.

<table><tr><td>Note:</td><td>The UDAC bit can be used effectively to upload the input register to the output register, but it affects only a selected channel only, while the LDAC pin and General Call Software Update command affect all channels.</td></tr></table>

# 5.6.5 WRITE COMMAND: SELECT VREF BIT (C2=1, C1=0, C0=0)

When the device receives this command, it updates the DAC voltage reference selection bit  $\left(\mathrm{V}_{\mathrm{REF}}\right)$  of each channel. The EEPROM data is not affected by this command. The affected channel's analog output is updated after the acknowledge pulse of the last byte. Figure 5-12 shows an example of the write command for Select  $\mathrm{V}_{\mathrm{REF}}$  bits.

# 5.6.6 WRITE COMMAND: SELECT POWER-DOWN BITS (C2=1, C1=0, C0=1)

When the device receives this command, it updates the Power-Down selection bits (PD1, PD0) of each channel. The EEPROM data is not affected by this command. The affected channel is updated after the acknowledge pulse of the last byte. Figure 5-13 shows an example of the write command for the Select Power-Down bits.

# 5.6.7 WRITE COMMAND: SELECT GAIN BIT (C2=1, C1=1, C0=0)

When the device receives this command, it updates the gain selection bits  $(\mathsf{G}_{\mathsf{X}})$  of each channel. The EEPROM data is not affected by this command. The analog output is updated after the acknowledge pulse of the last byte. Figure 5-14 shows an example of the write command for select gain bits.

# 5.6.8 WRITE COMMAND:WRITE  $\mathsf{I}^2\mathsf{C}$  ADDRESS BITS (C2=0,C1=1,C0=1)

This command writes new  $\mathrm{I}^{2}\mathrm{C}$  address bits (A2, A1, A0) to the DAC input registers and EEPROM. When the device receives this command, it overwrites the current address bits with the new address bits.

This command is valid only when the LDAC pin makes a transition from "High" to "Low" at the low time of the last bit (8th clock) of the second byte, and stays "Low" until the end of the third byte. The update occurs after "Stop" bit, if the conditions are met. The LDAC pin is used to select a device of interest to write. The highest clock rate of this command is  $400\mathrm{kHz}$ . Figure 5-11 shows the details of the address write command.

Note: To write a new device address, the current address of the device is also required. If the current address is not known, it can be read out by sending General Call Read Address Bits command. See 5.4.4 "General Call Read Address Bits" for more details of reading the  $\mathrm{I}^{2}\mathrm{C}$  address bits.

# 5.6.9 READ COMMAND

If the R/W bit is set to a logic "High" in the I²C serial communications command, the device enters a reading mode and reads out the input registers and EEPROM. Figure 5-15 shows the details of the read command.

Note: The device address bits are read by using General Call Read Address Bits command.

![](images/d28204c779c1cf991f930e1d9e9c7f93d51bb868c270541069eecd4c270dfe64.jpg)  
FIGURE 5-7: Fast Write Command: Write DAC Input Registers Sequentially from Channel A to D.

![](images/2fc8c4af8d6aec3a9fa3f362a14cb672a836b44636a9995e1e5c51d19afb35b2.jpg)  
FIGURE 5-8: Multi-Write Command: Write Multiple DAC Input Registers.

![](images/f995d29ce9e7a693d25838bdf8b3c7a5d3f44a5dbcac4005966243c5e9caa3dc.jpg)  
FIGURE 5-9: Sequential Write Command: Write DAC Input Registers and EEPROM Sequentially from Starting Channel to Channel D. The sequential input register starts with the "Starting Channel" and ends at Channel D. For example, if DAC1:DAC0 = 00, then it starts with channel A and ends at channel D. If DAC1:DAC0 = 01, then it starts with channel B and ends at Channel D. Note that this command can send up to 10 bytes including the device addressing and command bytes. Any byte after the 10th byte is ignored.

![](images/515d3480295e69f486a80c4ea3dcabd81687606633bdcb908ec6df3cb1edd053.jpg)  
FIGURE 5-10: Single Write Command: Write to a Single DAC Input Register and EEPROM.

![](images/1da7ff98229119ff765fd25042e563c90acd6cfed632af650088dd13d1e142fc.jpg)  
FIGURE 5-11: Write Command: Write  $I^2C$  Address Bits to the DAC Registers and EEPROM.

![](images/7ffa155fac34ac3794175ea17a61bc5c1a20d8e3cc7535ffa719e9bb90d57411.jpg)

Note 1: Clock Pulse and LDAC Transition Details.

2: LDAC pin events at the 2nd and 3rd bytes:

a. Keep LDAC pin "High" until the end of the positive pulse of the 8th clock of the 2nd byte.  
b. LDAC pin makes a transition from "High" to "Low" during the negative pulse of the 8th clock of the 2nd byte (just before the rising edge of the 9th clock), and stays "Low" until the rising edge of the 9th clock of the 3rd byte.  
c. The MCP4728 device does not acknowledge the 3rd byte if the conditions (a) and (b) are not met.

3: LDAC pin resumes its normal function after "Stop" bit.  
4: EEPROM Write:

a. Charge Pump initiates the EEPROM write sequence at the falling edge of the 4th byte's ACK pulse.  
b. The RDY/BSY bit (pin) goes "Low" at the falling edge of this ACK clock and back to "High" immediately after the EEPROM write is completed.

Note: The I²C address bits can also be programmed at the factory for customers. See the Product Identification System on page 65 for details.

Command Type Bits: C2=1 C1=0 C0=0

![](images/d675ac5fe6e0607d1828433c70a1276527bcaf381caaa8a21a9e443b8893ddb5.jpg)  
FIGURE 5-12: Write Command: Write Voltage Reference Selection Bit (VREF) to the DAC Input Registers.

Note 1:  $V_{REF} = 0: V_{DD}$

$= 1$  : Internal Reference (2.048V)

$V_{REF}A =$  Voltage reference of Channel A

$V_{\text{REF}}$  B = Voltage reference of Channel B

$V_{REF} C =$  Voltage reference of Channel C

$V_{REF}D =$  Voltage reference of Channel D

2: X is don't care bit.

Command Type Bits: C2=1 C1=0 C0=1

![](images/b2d632f1dd8f86a2e54db57306c633fbd6535f09afd391bb9061f5bdc6d325c9.jpg)

![](images/6d5c678a511a5c63821f1cbc5da2b7d65f60045530e57f88d1cde398550f2fe5.jpg)  
Note 1: X is don't care bit.  
FIGURE 5-13: Write Command: Write Power-Down Selection Bits (PD1, PD0) to the DAC Input Registers. See Table 4-7 for the power-down bit setting.

Command Type Bits: C2=1 C1=1 C0=0

![](images/e0f1649c7540ebce191c60479f7b8509ab1df38a57e6c2bba4cb15dac86f5182.jpg)  
FIGURE 5-14: Write Command: Write Gain Selection Bit  $(G_{\chi})$  to the DAC Input Registers.

Note 1: GxA = Gain Selection for Channel A

GxB = Gain Selection for Channel B

Gx C = Gain Selection for Channel C

GxD = Gain Selection for Channel D

Ex:  $\mathrm{GxA} = 0$  : Gain of 1 for Channel A

$= 1$  : Gain of 2 for Channel A

2: X is don't care bit.

FIGURE 5-15: Read Command and Device Outputs.  
![](images/03d005f327a923f02c4ec17b262ce789c9eedf44dc5b2c8f714b8520620fe466.jpg)  
Note 1: The 2nd - 4th bytes are the contents of the DAC Input Register and the 5th - 7th bytes are the EEPROM contents.  
The device outputs sequentially from channel A to D.  
POR Bit:  $1 =$  Set (Device is powered on with  $\mathrm{V_{DD} > V_{POR}}$ ),  $0 =$  Powered off state.

NOTES:

# 6.0 TERMINOLOGY

# 6.1 Resolution

The resolution is the number of DAC output states that divide the full scale range. For the 12-bit DAC, the resolution is  $2^{12}$ , meaning the DAC code ranges from 0 to 4095.

# 6.2 Least Significant Bit (LSB)

The least significant bit is the ideal voltage difference between two successive codes.

# EQUATION 6-1:

$$
\begin{array}{l} L S B = \frac {V _ {R E F}}{2 ^ {n}} \\ = \frac {\left(V _ {\text {F u l l S c a l e}} - V _ {\text {Z e r o S c a l e}}\right)}{2 ^ {1 2} - 1} \\ = \frac {\left(V _ {\text {F u l l S c a l e}} - V _ {\text {Z e r o S c a l e}}\right)}{4 0 9 5} \\ \end{array}
$$

Where:

$$
\begin{array}{l} V _ {R E F} = V _ {D D} \quad \text {I f e x t e r n a l r e f e r e n c e i s} \\ = 2. 0 4 8 \mathrm {V} \quad \text {I f i n t e r n a l r e f e r e n c e i s} \\ \end{array}
$$

$$
\begin{array}{r c l} \text {n} & = & \text {T h e n u m b e r o f d i g i t a l i n p u t b i t s ,} \\ & & \text {n = 1 2 f o r M C P 4 7 2 8} \end{array}
$$

# 6.3 Integral Nonlinearity (INL)

Integral nonlinearity (INL) error is the maximum deviation of an actual transfer function from an ideal transfer function (straight line). In the MCP4728, INL is calculated using two end-points (zero and full scale). INL can be expressed as a percentage of full scale range (FSR) or in fractions of an LSB. INL is also called relative accuracy. Equation 6-2 shows how to calculate the INL error in LSB and Figure 6-1 shows an example of INL accuracy.

# EQUATION 6-2: INL ERROR

$$
I N L = \frac {\left(V _ {O U T} - V _ {I d e a l}\right)}{L S B}
$$

Where:

INL is expressed in LSB

$$
\begin{array}{l} V _ {\text {I d e a l}} = \text {C o d e} ^ {*} \text {L S B} \\ \begin{array}{r c l} V _ {O U T} & = & \text {T h e o u t p u t v o l t a g e m e a s u r e d a t} \\ & & \text {t h e g i v e n i n p u t c o d e} \end{array} \\ \end{array}
$$

![](images/c769c566d6d238686cf3eac47565c9c6b46883417332a52804302e70acd0945b.jpg)  
FIGURE 6-1: INL Accuracy.

# 6.4 Differential Nonlinearity (DNL)

Differential nonlinearity (DNL) error (see Figure 6-2) is the measure of step size between codes in actual transfer function. The ideal step size between codes is 1 LSB. A DNL error of zero would imply that every code is exactly 1 LSB wide. If the DNL error is less than 1 LSB, the DAC guarantees monotonic output and no missing codes. The DNL error between any two adjacent codes is calculated as follows:

# EQUATION 6-3: DNL ERROR

$$
D N L = \frac {\Delta V _ {O U T} - L S B}{L S B}
$$

Where:

DNL is expressed in LSB.

$\Delta V_{OUT} =$  The measured DAC output voltage difference between two adjacent input codes

![](images/4f16e1f30ea02fc3a10f1d8acdc3782bcd0f35d33f393c1e2323370f19304c70.jpg)  
FIGURE 6-2: DNL Accuracy.

# 6.5 Offset Error

Offset error (see Figure 6-3) is the deviation from zero voltage output when the digital input code is zero (zero scale voltage). This error affects all codes by the same amount. For the MCP4728 device, the offset error is not trimmed at the factory. However, it can be calibrated by software in application circuits.

![](images/3cef2efe0f691874a493f7ceebe86766a39d6557ad90afb71210cd57904dc54d.jpg)  
FIGURE 6-3: Offset Error.

# 6.6 Gain Error

Gain error (see Figure 6-4) is the difference between the actual full scale output voltage from the ideal output voltage of the DAC transfer curve. The gain error is calculated after nullifying the offset error, or full scale error minus the offset error.

The gain error indicates how well the slope of the actual transfer function matches the slope of the ideal transfer function. The gain error is usually expressed as percent of full scale range (% of FSR) or in LSB.

For the MCP4728 device, the gain error is not calibrated at the factory and most of the gain error is contributed by the output buffer (op amp) saturation near the code range beyond 4000. For applications that need the gain error specification less than  $1\%$  maximum, a user may consider using the DAC code range between 100 and 4000 instead of using full code range (code 0 to 4095). The DAC output of the code range between 100 and 4000 is much more linear than full scale range (0 to 4095). The gain error can be calibrated out by using applications' software.

# 6.7 Full Scale Error (FSE)

Full scale error (see Figure 6-4) is the sum of offset error plus gain error. It is the difference between the ideal and measured DAC output voltage with all bits set to one (DAC input code = FFFh).

# EQUATION 6-4:

$$
F S E = \frac {\left(V _ {O U T} - V _ {I d e a l}\right)}{L S B}
$$

Where:

FSE is expressed in LSB.

$$
\begin{array}{l} V _ {\text {I d e a l}} = \left(V _ {\text {R E F}}\right) \left(1 - 2 ^ {- n}\right) - \text {O f f s e t V o l t a g e} \left(V _ {\text {O S}}\right) \\ V _ {R E F} = \text {V o l t a g e R e f e r e n c e} \\ \end{array}
$$

![](images/9c34ea036b5ef0e4226d33c7737406017bc7b76dcec149f5447ed07c8116ac8b.jpg)  
FIGURE 6-4: Gain Error and Full Scale Error.

# 6.8 Gain Error Drift

Gain error drift is the variation in gain error due to a change in ambient temperature. The gain error drift is typically expressed in ppm/°C.

# 6.9 Offset Error Drift

Offset error drift is the variation in offset error due to a change in ambient temperature. The offset error drift is typically expressed in ppm/°C.

# 6.10 Settling Time

The Settling time is the time delay required for the DAC output to settle to its new output value from the start of code transition, within specified accuracy. In the MCP4728 device, the settling time is a measure of the time delay until the DAC output reaches its final value within 0.5 LSB when the DAC code changes from 400h to C00h.

# 6.11 Major-Code Transition Glitch

Major-code transition glitch is the impulse energy injected into the DAC analog output when the code in the DAC register changes state. It is normally specified as the area of the glitch in nV-Sec. and is measured when the digital code is changed by 1 LSB at the major carry transition (Example: 011...111 to 100...000, or 100...000 to 011...111).

# 6.12 Digital Feedthrough

Digital feedthrough is a glitch that appears at the analog output caused by coupling from the digital input pins of the device. The area of the glitch is expressed in nV-Sec, and is measured with a full scale change (Example: all 0s to all 1s and vice versa) on the digital input pins. The digital feedthrough is measured when the DAC is not being written to the output register. This condition can be created by writing the input register with both the UDAC bit and the LDAC pin high.

# 6.13 Analog Crosstalk

Analog crosstalk is a glitch that appears at the output of one DAC due to a change in the output of the other DAC. The area of the glitch is expressed in nV-Sec, and measured by loading one of the input registers with a full scale code change (all 0s to all 1s and vice versa) while keeping both the UDAC bit and the LDAC pin high. Then bring down the LDAC pin to low and measure the output of the DAC whose digital code was not changed.

# 6.14 DAC-to-DAC Crosstalk

DAC-to-DAC crosstalk is the glitch that appears at the output of one DAC due to an input code change and subsequent output change of the other DAC. This includes both digital and analog crosstalks. The area of the glitch is expressed in nV-Sec, and measured by loading one of the input registers with a full scale code change (all 0s to all 1s and vice versa) while keeping UDAC bit or LDAC pin low.

# 6.15 Power-Supply Rejection Ratio (PSRR)

PSRR indicates how the output of the DAC is affected by changes in the supply voltage. PSRR is the ratio of the change in  $V_{\text{OUT}}$  to a change in  $V_{\text{DD}}$  for full scale output of the DAC. It is measured on one DAC that is using an internal  $V_{\text{REF}}$  while the  $V_{\text{DD}}$  is varied ±10%, and expressed in dB or μV/V.

NOTES:

# 7.0 TYPICAL APPLICATIONS

The MCP4728 device is a part of Microchip's latest DAC family with nonvolatile EEPROM memory. The device is a general purpose resistor string DAC intended to be used in applications where a precise and low power DAC, with moderate bandwidth, is required.

Since the device includes nonvolatile EEPROM memory, the user can use this device for applications that require the output to return to the previous set-up value on subsequent power-ups.

Applications generally suited for the MCP4728 device family include:

- Set Point or Offset Trimming  
- Sensor Calibration  
- Portable Instrumentation (Battery Powered)  
- Motor Speed Control

# 7.1 Connecting to I²C BUS Using Pull-Up Resistors

The SCL, SDA, and RDY/BSY pins of the MCP4728 device are open-drain configurations. These pins require a pull-up resistor, as shown in Figure 7-1. The LDAC pin has a Schmitt trigger input configuration and it can be driven by an external MCU I/O pin.

The pull-up resistor values  $(\mathsf{R}_1$  and  $\mathsf{R}_2)$  for SCL and SDA pins depend on the operating speed (standard, fast, and high speed) and loading capacitance of the I²C bus line. Higher value of pull-up resistor consumes less power, but increases the signal transition time (higher RC time constant) on the bus line. Therefore, it can limit the bus operating speed. A lower resistor value, on the other hand, consumes higher power, but allows for higher operating speed. If the bus line has higher capacitance due to long metal traces or multiple device connections to the bus line, a smaller pull-up resistor is needed to compensate for the long RC time constant. The pull-up resistor is typically chosen between  $1\mathrm{k}\Omega$  and  $10\mathrm{k}\Omega$  range for standard and fast modes, and less than  $1\mathrm{k}\Omega$  for high speed mode.

![](images/a869515955c432538cbd7ca5ca61b8a8c6c1543464a44d54391ab0d44c988297.jpg)  
FIGURE 7-1: Example of the MCP4728 Device Connection.

$\mathsf{R}_1$  and  $\mathsf{R}_2 =$  Pull-up resistors for I²C Serial Communications

$= 5\mathrm{k}\Omega -10\mathrm{k}\Omega$  for  $\mathbf{f}_{\mathrm{SCL}} = 100\mathrm{kHz}$  to  $400\mathrm{kHz}$

$= -700\Omega$  for  $\mathrm{f}_{\mathrm{SCL}} = 3.4\mathrm{MHz}$

$\mathsf{R}_3 =$  (a) Pull-up resistor to monitor RDY/BSY bit  $= \sim 100\mathrm{k}\Omega$

(b) Let this pin float when not used

$\mathsf{C}_1 = 0.1\mu \mathsf{F}$  Ceramic capacitor

$\mathrm{C}_2 = 10 \mu \mathrm{F}$ , Tantalum capacitor

# 7.1.1 DEVICE CONNECTION TEST

The user can test the presence of the MCP4728 device on the I²C bus line without performing a data conversion. This test can be achieved by checking an acknowledge response from the MCP4728 device after sending a read or write command. Figure 7-2 shows an example with a read command:

a. Set the R/W bit "High" or "Low" in the address byte.  
b. Check the ACK pulse after sending the address byte.

If the device acknowledges (ACK = 0) the command, then the device is connected, otherwise it is not connected.

c. Send Stop Bit.

![](images/1280119fe288065d091375320eb73155ed9056c94373553b423435b9e4bfcbaf.jpg)  
FIGURE 7-2: PC Bus Connection Test.

# 7.2 Layout Considerations

Inductively-coupled AC transients and digital switching noise from other devices can affect DAC performance and DAC output signal integrity. Careful board layout will minimize these effects. Bench testing has shown that a multi-layer board utilizing a low-inductance ground plane, isolated inputs, isolated outputs and proper decoupling are critical to achieving good DAC performance.

Separate digital and analog ground planes are recommended. In this case, the  $V_{SS}$  pin and the ground pins of the  $V_{DD}$  capacitors of the MCP4728 should be terminated to the analog ground plane.

# 7.3 Power Supply Considerations

The power source should be as clean as possible. The power supply to the device is used for both  $V_{DD}$  and DAC voltage reference by selecting  $V_{REF} = V_{DD}$ . Any noise induced on the  $V_{DD}$  line can affect DAC performance. A typical application will require a bypass capacitor in order to filter out high-frequency noise on the  $V_{DD}$  line. The noise can be induced onto the power supply's traces or as a result of changes on the DAC output. The bypass capacitor helps to minimize the effect of these noise sources on signal integrity. Figure 7-1 shows an example of using two bypass capacitors (a  $10\mu F$  tantalum capacitor and a  $0.1\mu F$  ceramic capacitor) in parallel on the  $V_{DD}$  line. These capacitors should be placed as close to the  $V_{DD}$  pin as possible (within  $4\mathrm{mm}$ ). If the application circuit has separate digital and analog power supplies, the  $V_{DD}$  and  $V_{SS}$  pins of the MCP4728 device should reside on the analog plane.

# 7.4 Using Power Saving Feature

The device consumes very little power when it is in Power-Down (shut-down) mode. During the Power-Down mode, most circuits in the selected channel are turned off. It is recommended to power down any unused channel.

The device consumes the least amount of power if it enters the Power-Down mode after the internal voltage reference is disabled. This can be achieved by selecting  $V_{DD}$  as the voltage reference for all 4 channels, and then issuing the Power-Down mode for all channels.

# 7.5 Using Nonvolatile EEPROM Memory

The user can store the I²C device address bits, configuration bits and DAC input code of each channel in the on-board nonvolatile EEPROM memory using the I²C write command. The contents of EEPROM are readable and writable using the I²C command.

When the MCP4728 device is first powered-up or receives General Call Reset Command, it uploads the EEPROM contents to the DAC output registers automatically and provides analog outputs immediately with the saved settings in EEPROM. This feature is very useful in applications where the MCP4728 device is used to provide set points or calibration data for other devices in the application systems. The MCP4728 device can save important system parameters when the application system experiences power failure. See Section 5.5 "Writing and Reading Registers and EEPROM" for more details on using the nonvolatile EEPROM memory.

# 7.6 Application Examples

The MCP4728 device is a rail-to-rail output DAC designed to operate with a  $V_{DD}$  range of 2.7V to 5.5V. Its output amplifier of each channel is robust enough to drive common, small-signal loads directly, thus eliminating the cost and size of external buffers for most applications. Since each channel has its own configuration bits for selecting the voltage reference, gain, power-down, etc., the MCP4728 device offers great simplicity and flexibility to use for various DAC applications.

# 7.6.1 DC SET POINT OR CALIBRATION VOLTAGE SETTINGS

A common application for the MCP4728 device is a digitally-controlled set point or a calibration of variable parameters such as sensor offset or bias point. Figure 7-3 shows an example of the set point settings.

Let us consider that the application requires different trip voltages (Trip 1 - Trip 4). Assuming the DAC output voltage requirements are given as shown in Table 7-1, examples of sending the Sequential Write and Fast Write commands are shown in Figure 7-4 and Figure 7-5.

TABLE 7-1: EXAMPLE: SETTING  $V_{\text{OUT}}$  OF EACH CHANNEL  

<table><tr><td>DAC Channel</td><td>Voltage Reference</td><td>DAC Output (VOUT)</td></tr><tr><td>VOUT A</td><td>VDD</td><td>VDD/2</td></tr><tr><td>VOUT B</td><td>VDD</td><td>VDD - 1 LSB</td></tr><tr><td>VOUT C</td><td>Internal</td><td>2.048V</td></tr><tr><td>VOUT D</td><td>Internal</td><td>4.096V</td></tr></table>

![](images/efe30992790ca7ab75287c2233a9b2a5c6835b5d79476410745e9b73531be216.jpg)  
FIGURE 7-3: Using the MCP4728 for Set Point or Threshold Calibration.

![](images/1400eefeeb7b260dd75fc6c8f35ef8405734ddf19af94a02c4078abb48d2d23e.jpg)

# Expected Output Voltage at Each Channel:

![](images/b1a524f4a459ece863fddca31b059a6ed2e5f7595402e70101df28b8bb215daf.jpg)  
FIGURE 7-4: Sequential Write Command for Setting Test Points in Figure 7-3.

![](images/690052823fd85725903ee7b90b0c8b772977d169a9f605914c872ed1f03f6c71.jpg)  
FIGURE 7-5: Example of Writing Fast Write Command for Various  $V_{OUT}$ .  $V_{REF} = V_{DD}$  For All Channels.

The following example shows the expected analog outputs with the corresponding DAC input codes:

DAC A Input Code = 001111-11111111

DAC B Input Code = 000111-11111111

DAC C Input Code = 000011-11111111

DACDInputCode  $= 000001 - 11111111$

$$
V _ {O U T} = \frac {\left(V _ {R E F} \times D _ {n}\right)}{4 0 9 6} G _ {x}
$$

# (A) Channel A Output:

Dn for Channel A = 0FFF (hex) = 4095 (decimal)

$$
V _ {O U T} A = \frac {\left(V _ {D D} \times 4 0 9 5\right)}{4 0 9 6} = V _ {D D} \left(\frac {4 0 9 6 - I}{4 0 9 6}\right) = V _ {D D} \left(I - \frac {I}{4 0 9 6}\right) = V _ {D D} - L S B
$$

# (B) Channel B Output:

Dn for Channel B = 07FF (hex) = 2047 (decimal)

$$
V _ {O U T} B = \frac {(V _ {D D} \times 2 0 4 7)}{4 0 9 6} = V _ {D D} \left(\frac {2 0 4 8 - I}{4 0 9 6}\right) = \frac {V _ {D D}}{2} \left(1 - \frac {2}{4 0 9 6}\right) = \frac {V _ {D D}}{2} - L S B
$$

# (C) Channel C Output:

Dn for Channel C = 03FF (hex) = 1023 (decimal)

$$
V _ {O U T} C = \frac {V _ {D D} \times 1 0 2 3}{4 0 9 6} = V _ {D D} \left(\frac {1 0 2 4 - I}{4 0 9 6}\right) = \frac {V _ {D D}}{4} \left(1 - \frac {4}{4 0 9 6}\right) = \frac {V _ {D D}}{4} - L S B
$$

# (D) Channel D Output:

Dn for Channel D = 01FF (hex) = 511 (decimal)

$$
V _ {O U T} D = \frac {V _ {D D} \times 5 1 1}{4 0 9 6} = V _ {D D} \left(\frac {5 1 2 - I}{4 0 9 6}\right) = \frac {V _ {D D}}{8} \left(1 - \frac {8}{4 0 9 6}\right) = \frac {V _ {D D}}{8} - L S B
$$

# 8.0 DEVELOPMENT SUPPORT

# 8.1 Evaluation & Demonstration Boards

The MCP4728 Evaluation Board is available from Microchip Technology Inc. This board works with Microchip's PICkit™ Serial Analyzer. The user can easily program the DAC input registers and EEPROM using the PICkit Serial Analyzer, and test out the DAC analog output voltages. The PICkit Serial Analyzer uses the PC Graphic User Interface software. Refer to www.microchip.com for further information on this product's capabilities and availability.

![](images/5806a9164cfcd26312b1c689a4ea4ed190bdac8279dbed145fa31cafa5ccc6c3.jpg)  
FIGURE 8-1: MCP4728 Evaluation Board.

![](images/a843fdb9eb392d8048e89edede9e1e6c849cb98cc5f83c192d64b709ad07fa4e.jpg)  
FIGURE 8-2: Setup for the MCP4728 Evaluation Board with PICkit™ Serial Analyzer.

![](images/c3bc0c47226f20f5ac59cb7afe312d41fba8a07e10cd0d7c6c8cbdf0301a8f79.jpg)  
FIGURE 8-3: Example of PICT™ Serial User Interface.

NOTES:

# 9.0 PACKAGING INFORMATION

# 9.1 Package Marking Information

10-Lead MSOP

XXXXXX

YWNNNN

![](images/cfd93643373f8f069fbbbe9e19fda4aa25cb422c05318f6877857e98bc14ee34.jpg)

<table><tr><td>Device</td><td>Code</td></tr><tr><td>MCP4728-E/UN</td><td>4728UN</td></tr><tr><td>MCP4728T-E/UN</td><td>4728UN</td></tr><tr><td>MCP4728A0-E/UN</td><td>4728A0</td></tr><tr><td>MCP4728A0T-E/UN</td><td>4728A0</td></tr><tr><td>MCP4728A1-E/UN</td><td>4728A1</td></tr><tr><td>MCP4728A1T-E/UN</td><td>4728A1</td></tr><tr><td>MCP4728A2-E/UN</td><td>4728A2</td></tr><tr><td>MCP4728A2T-E/UN</td><td>4728A2</td></tr><tr><td>MCP4728A3-E/UN</td><td>4728A3</td></tr><tr><td>MCP4728A3T-E/UN</td><td>4728A3</td></tr><tr><td>MCP4728A4-E/UN</td><td>4728A4</td></tr><tr><td>MCP4728A4T-E/UN</td><td>4728A4</td></tr><tr><td>MCP4728A5-E/UN</td><td>4728A5</td></tr><tr><td>MCP4728A5T-E/UN</td><td>4728A5</td></tr><tr><td>MCP4728A6-E/UN</td><td>4728A6</td></tr><tr><td>MCP4728A6T-E/UN</td><td>4728A6</td></tr><tr><td>MCP4728A7-E/UN</td><td>4728A7</td></tr><tr><td>MCP4728A7T-E/UN</td><td>4728A7</td></tr></table>

Example

4728UN

007256

![](images/984da1d031bdafe27f0486d368a06239fedd1d25090bf621e64cd8d48dee16d0.jpg)

Legend: XX...X Customer-specific information

Y Year code (last digit of calendar year)

YY Year code (last 2 digits of calendar year)

WW Week code (week of January 1 is week '01')

NNN Alphanumeric traceability code

(e3) Pb-free JEDEC designator for Matte Tin (Sn)

This package is Pb-free. The Pb-free JEDEC designator (e3)

can be found on the outer packaging for this package.

Note: In the event the full Microchip part number cannot be marked on one line, it will be carried over to the next line, thus limiting the number of available characters for customer-specific information.

# 10-Lead Plastic Micro Small Outline Package (UN) [MSOP]

Note: For the most current package drawings, please see the Microchip Packaging Specification located at http://www.microchip.com/packaging

![](images/05e9336b27f26c0e903a2f2bea695a6aaaadf514d83cb61e1b8088494a128ddc.jpg)

![](images/35e4631f4c32514c55ee5a5e08636cc99f834d38b2b69704a8a55ccb571b4e19.jpg)

![](images/6ef2c567c32df7e1cf9322b99edb21a01bb4b5cbf3d82df0da021f21e084df58.jpg)

![](images/f951ad4f1365b9707c3556c21aba5368c32f6d8b9e4ebd786527a4a5dc127cec.jpg)

<table><tr><td colspan="2">Units</td><td colspan="3">MILLIMETERS</td></tr><tr><td colspan="2">Dimension Limits</td><td>MIN</td><td>NOM</td><td>MAX</td></tr><tr><td>Number of Pins</td><td>N</td><td colspan="3">10</td></tr><tr><td>Pitch</td><td>e</td><td colspan="3">0.50 BSC</td></tr><tr><td>Overall Height</td><td>A</td><td>-</td><td>-</td><td>1.10</td></tr><tr><td>Molded Package Thickness</td><td>A2</td><td>0.75</td><td>0.85</td><td>0.95</td></tr><tr><td>Standoff</td><td>A1</td><td>0.00</td><td>-</td><td>0.15</td></tr><tr><td>Overall Width</td><td>E</td><td colspan="3">4.90 BSC</td></tr><tr><td>Molded Package Width</td><td>E1</td><td colspan="3">3.00 BSC</td></tr><tr><td>Overall Length</td><td>D</td><td colspan="3">3.00 BSC</td></tr><tr><td>Foot Length</td><td>L</td><td>0.40</td><td>0.60</td><td>0.80</td></tr><tr><td>Footprint</td><td>L1</td><td colspan="3">0.95 REF</td></tr><tr><td>Foot Angle</td><td>φ</td><td>0°</td><td>-</td><td>8°</td></tr><tr><td>Lead Thickness</td><td>c</td><td>0.08</td><td>-</td><td>0.23</td></tr><tr><td>Lead Width</td><td>b</td><td>0.15</td><td>-</td><td>0.33</td></tr></table>

# Notes:

1. Pin 1 visual index feature may vary, but must be located within the hatched area.  
2. Dimensions D and E1 do not include mold flash or protrusions. Mold flash or protrusions shall not exceed  $0.15\mathrm{mm}$  per side.  
3. Dimensioning and tolerancing per ASME Y14.5M.

BSC: Basic Dimension. Theoretically exact value shown without tolerances.  
REF: Reference Dimension, usually without tolerance, for information purposes only.

Microchip Technology Drawing C04-021B

# 10-Lead Plastic Micro Small Outline Package (UN) [MSOP]

Note: For the most current package drawings, please see the Microchip Packaging Specification located at http://www.microchip.com/packaging

![](images/2788e128d142574d6ef1012acda7cc261b8497ff4ac1f4858c3feefcbfb33f1c.jpg)  
RECOMMENDED LAND PATTERN

<table><tr><td colspan="2">Units</td><td colspan="3">MILLIMETERS</td></tr><tr><td colspan="2">Dimension Limits</td><td>MIN</td><td>NOM</td><td>MAX</td></tr><tr><td>Contact Pitch</td><td>E</td><td colspan="3">0.50 BSC</td></tr><tr><td>Contact Pad Spacing</td><td>C</td><td></td><td>4.40</td><td></td></tr><tr><td>Overall Width</td><td>Z</td><td></td><td></td><td>5.80</td></tr><tr><td>Contact Pad Width (X10)</td><td>X1</td><td></td><td></td><td>0.30</td></tr><tr><td>Contact Pad Length (X10)</td><td>Y1</td><td></td><td></td><td>1.40</td></tr><tr><td>Distance Between Pads</td><td>G1</td><td>3.00</td><td></td><td></td></tr><tr><td>Distance Between Pads</td><td>GX</td><td>0.20</td><td></td><td></td></tr></table>

Notes:  
1. Dimensioning and tolerancing per ASME Y14.5M  
BSC: Basic Dimension. Theoretically exact value shown without tolerances.

Microchip Technology Drawing No. C04-2021A

NOTES:

# APPENDIX A: REVISION HISTORY

# Revision E (October 2010)

The following is the list of modifications:

1. Corrected values in I²C Serial Timing Specifications table (SCL Fall Time, SDA Fall Time, Data Hold Time, Output Valid from Clock).  
2. Updated the Package Marking Information table in the "Packaging Information" section.  
3. Updated the information in the section "Product Identification System".

# Revision D (October 2009)

The following is the list of modifications:

1. Front page - Applications: Added new item: Bias Voltage Adjustment for Power Amplifiers.  
2. Electrical Characteristics: Changed typical, max values for Offset Error.  
3. Electrical Characteristics: Changed Min, Max values for Gain Error.  
4. Section 2.0 Typical Performance Curves: Added new Figure 2-25: Absolute Gain Error.  
5. Page 45, Figure 5-15: Changed ACK (MCP4728) to ACK (MASTER).

# Revision C (September 2009)

The following is the list of modifications:

6. Updated Figure 5-11 and Figure 7-4.

# Revision B (August 2009)

The following is the list of modifications:

7. Updated Figure 2-25 to Figure 2-41 in Section 2.0 "Typical Performance Curves".  
8. Updated Figure 5-7, Figure 5-8 and Figure 5-11.

# Revision A (June 2009)

- Original Release of this Document.

NOTES:

# PRODUCT IDENTIFICATION SYSTEM

To order or obtain information, e.g., on pricing or delivery, refer to the factory or the listed sales office.

![](images/22d7a2d5e00418f825f6dfb87bf6f07d537366b2cd6c51e8940ceba6e3167ae6.jpg)

Device

![](images/7830067abc937285586dbb678c2539bc3f6e17292498800c55e49a9b19ef0049.jpg)

press

Options

![](images/c33597046eb30ae166805afaf5314cdfa03b69a654844d111ba5ae8b5bcd12db.jpg)

Tape an

Reel

![](images/626210f7eaf31608de4fec4b236b8ca5565838414819a2654f54c0289c5a0746.jpg)

Temperature

Range

![](images/f631ee2b5e8ed7be7837c0e257324c7cb00141071f6f385670068f43725b4434.jpg)

Package

Device:

MCP4728:

12-bit, Quad Digital-to-Analog Converter with EEPROM memory

Address Options:

<table><tr><td>XX</td><td></td><td>A2</td><td>A1</td><td>A0</td></tr><tr><td>A0*</td><td>=</td><td>0</td><td>0</td><td>0</td></tr><tr><td>A1</td><td>=</td><td>0</td><td>0</td><td>1</td></tr><tr><td>A2</td><td>=</td><td>0</td><td>1</td><td>0</td></tr><tr><td>A3</td><td>=</td><td>0</td><td>1</td><td>1</td></tr><tr><td>A4</td><td>=</td><td>1</td><td>0</td><td>0</td></tr><tr><td>A5</td><td>=</td><td>1</td><td>0</td><td>1</td></tr><tr><td>A6</td><td>=</td><td>1</td><td>1</td><td>0</td></tr><tr><td>A7</td><td>=</td><td>1</td><td>1</td><td>1</td></tr></table>

* Default option. Contact Microchip factory for other address options

Note: These address bits are reprogrammable by the user.

Tape and Reel:

T = Tape and Reel

Temperature Range:

E  $= -40^{\circ}C$  to  $+125^{\circ}C$

Package:

UN = Plastic Micro Small Outline Transistor, 10-lead

# Examples:

a) MCP4728-E/UN: Extended Temperature, 10LD MSOP package.  
b) MCP4728T-E/UN: Tape and Reel, Extended Temperature, 10LD MSOP package.  
c) MCP4728A0-E/UN: Address Option = A0  
Extended Temperature, 10LD MSOP package.  
d) MCP4728A0T-E/UN:Address Option = A0 Tape and Reel, Extended Temperature, 10LD MSOP package.  
e) MCP4728A1-E/UN: Address Option = A1 Extended Temperature, 10LD MSOP package.  
f) MCP4728A1T-E/UN:Address Option = A1 Tape and Reel, Extended Temperature, 10LD MSOP package.  
g) MCP4728A2-E/UN: Address Option = A2 Extended Temperature, 10LD MSOP package.  
h) MCP4728A2T-E/UN:Address Option = A2 Tape and Reel, Extended Temperature, 10LD MSOP package.  
i) MCP4728A3-E/UN: Address Option = A3 Extended Temperature, 10LD MSOP package.  
j) MCP4728A3T-E/UN:Address Option = A3 Tape and Reel, Extended Temperature, 10LD MSOP package.  
k) MCP4728A4-E/UN: Address Option = A4 Extended Temperature, 10LD MSOP package.  
I) MCP4728A4T-E/UN:Address Option = A4 Tape and Reel, Extended Temperature, 10LD MSOP package.  
m) MCP4728A5-E/UN: Address Option = A5 Extended Temperature, 10LD MSOP package.  
n) MCP4728A5T-E/UN:Address Option = A5 Tape and Reel, Extended Temperature, 10LD MSOP package.  
o) MCP4728A6-E/UN: Address Option = A6 Extended Temperature, 10LD MSOP package.  
p) MCP4728A6T-E/UN:Address Option = A6 Tape and Reel, Extended Temperature, 10LD MSOP package.  
q) MCP4728A7-E/UN: Address Option = A7 Extended Temperature, 10LD MSOP package.  
r) MCP4728A7T-E/UN:Address Option = A7 Tape and Reel, Extended Temperature, 10LD MSOP package.

NOTES:

# Note the following details of the code protection feature on Microchip devices:

- Microchip products meet the specification contained in their particular Microchip Data Sheet.  
- Microchip believes that its family of products is one of the most secure families of its kind on the market today, when used in the intended manner and under normal conditions.  
- There are dishonest and possibly illegal methods used to breach the code protection feature. All of these methods, to our knowledge, require using the Microchip products in a manner outside the operating specifications contained in Microchip's Data Sheets. Most likely, the person doing so is engaged in theft of intellectual property.  
- Microchip is willing to work with the customer who is concerned about the integrity of their code.  
- Neither Microchip nor any other semiconductor manufacturer can guarantee the security of their code. Code protection does not mean that we are guaranteeing the product as "unbreakable."

Code protection is constantly evolving. We at Microchip are committed to continuously improving the code protection features of our products. Attempts to break Microchip's code protection feature may be a violation of the Digital Millennium Copyright Act. If such acts allow unauthorized access to your software or other copyrighted work, you may have a right to sue for relief under that Act.

Information contained in this publication regarding device applications and the like is provided only for your convenience and may be superseded by updates. It is your responsibility to ensure that your application meets with your specifications. MICROCHIP MAKES NO REPRESENTATIONS OR WARRANTY OF ANY KIND WHETHER EXPRESS OR IMPLIED, WRITTEN OR ORAL, STATUTORY OR OTHERWISE, RELATED TO THE INFORMATION, INCLUDING BUT NOT LIMITED TO ITS CONDITION, QUALITY, PERFORMANCE, MERCHANTABILITY OR FITNESS FOR PURPOSE. Microchip disclaims all liability arising from this information and its use. Use of Microchip devices in life support and/or safety applications is entirely at the buyer's risk, and the buyer agrees to defend, indemnify and hold harmless Microchip from any and all damages, claims, suits, or expenses resulting from such use. No licenses are conveyed, implicitly or otherwise, under any Microchip intellectual property rights.

# Trademarks

The Microchip name and logo, the Microchip logo, dsPIC, KEELOQ, KEELOQ logo, MPLAB, PIC, PICmicro, PICSTART, PIC $^{32}$  logo, rfPIC and UNI/O are registered trademarks of Microchip Technology Incorporated in the U.S.A. and other countries.

FilterLab, Hampshire, HI-TECH C, Linear Active Thermistor, MXDEV, MXLAB, SEEVAL and The Embedded Control Solutions Company are registered trademarks of Microchip Technology Incorporated in the U.S.A.

Analog-for-the-Digital Age, Application Maestro, CodeGuard, dsPICDEM, dsPICDEM.net, dsPICworks, dsSPEAK, ECAN, ECONOMONITOR, FanSense, HI-TIDE, In-Circuit Serial Programming, ICSP, Mindi, MiWi, MPASM, MPLAB Certified logo, MPLIB, MPLINK, mTouch, Octopus, Omniscient Code Generation, PICC, PICC-18, PICDEM, PICDEM.net, PICKit, PICtail, REAL ICE, rfLAB, Select Mode, Total Endurance, TSHARC, UniWinDriver, WiperLock and ZENA are trademarks of Microchip Technology Incorporated in the U.S.A. and other countries.

SQTP is a service mark of Microchip Technology Incorporated in the U.S.A.

All other trademarks mentioned herein are property of their respective companies.

© 2010, Microchip Technology Incorporated, Printed in the U.S.A., All Rights Reserved.

![](images/5cfd3cd073e71f447ddf0707560681e83a8744c76ff5f3f011070627a39c63fd.jpg)

Printed on recycled paper.

ISBN: 978-1-60932-562-6

# QUALITY MANAGEMENT SYSTEM CERTIFIED BY DVV

ISO/TS 16949:2002

Microchip received ISO/TS-16949:2002 certification for its worldwide headquarters, design and wafer fabrication facilities in Chandler and Tempe, Arizona; Gresham, Oregon and design centers in California and India. The Company's quality system processes and procedures are for its PIC® MCUs and dsPIC® DSCs, KEELOQ® code hopping devices, Serial EEPROMs, microperipherals, nonvolatile memory and analog products. In addition, Microchip's quality system for the design and manufacture of development systems is ISO 9001:2000 certified.

# Worldwide Sales and Service

# AMERICAS

Corporate Office

2355 West Chandler Blvd.

Chandler, AZ 85224-6199

Tel: 480-792-7200

Fax: 480-792-7277

Technical Support:

http://support.microchip.com

Web Address:

www.microchip.com

# Atlanta

Duluth, GA

Tel: 678-957-9614

Fax: 678-957-1455

# Boston

Westborough, MA

Tel: 774-760-0087

Fax: 774-760-0088

# Chicago

Itasca, IL

Tel: 630-285-0071

Fax: 630-285-0075

# Cleveland

Independence, OH

Tel: 216-447-0464

Fax: 216-447-0643

# Dallas

Addison, TX

Tel: 972-818-7423

Fax: 972-818-2924

# Detroit

Farmington Hills, MI

Tel: 248-538-2250

Fax: 248-538-2260

# Kokomo

Kokomo, IN

Tel: 765-864-8360

Fax: 765-864-8387

# Los Angeles

Mission Viejo, CA

Tel: 949-462-9523

Fax: 949-462-9608

# Santa Clara

Santa Clara, CA

Tel: 408-961-6444

Fax: 408-961-6445

# Toronto

Mississauga, Ontario,

Canada

Tel: 905-673-0699

Fax: 905-673-6509

# ASIA/PACIFIC

Asia Pacific Office

Suites 3707-14, 37th Floor

Tower 6, The Gateway

Harbour City, Kowloon

Hong Kong

Tel: 852-2401-1200

Fax: 852-2401-3431

# Australia - Sydney

Tel: 61-2-9868-6733

Fax: 61-2-9868-6755

# China - Beijing

Tel: 86-10-8528-2100

Fax: 86-10-8528-2104

# China - Chengdu

Tel: 86-28-8665-5511

Fax: 86-28-8665-7889

# China - Chongqing

Tel: 86-23-8980-9588

Fax: 86-23-8980-9500

# China-Hong Kong SAR

Tel: 852-2401-1200

Fax: 852-2401-3431

# China - Nanjing

Tel: 86-25-8473-2460

Fax: 86-25-8473-2470

# China - Qingdao

Tel: 86-532-8502-7355

Fax: 86-532-8502-7205

# China - Shanghai

Tel: 86-21-5407-5533

Fax: 86-21-5407-5066

# China - Shenyang

Tel: 86-24-2334-2829

Fax: 86-24-2334-2393

# China - Shenzhen

Tel: 86-755-8203-2660

Fax: 86-755-8203-1760

# China - Wuhan

Tel: 86-27-5980-5300

Fax: 86-27-5980-5118

# China-Xian

Tel: 86-29-8833-7252

Fax: 86-29-8833-7256

# China - Xiamen

Tel: 86-592-2388138

Fax: 86-592-2388130

# China-Zhuhai

Tel: 86-756-3210040

Fax: 86-756-3210049

# ASIA/PACIFIC

# India - Bangalore

Tel: 91-80-3090-4444

Fax: 91-80-3090-4123

# India - New Delhi

Tel: 91-11-4160-8631

Fax: 91-11-4160-8632

# India - Pune

Tel: 91-20-2566-1512

Fax: 91-20-2566-1513

# Japan - Yokohama

Tel: 81-45-471-6166

Fax: 81-45-471-6122

# Korea - Daegu

Tel: 82-53-744-4301

Fax: 82-53-744-4302

# Korea - Seoul

Tel: 82-2-554-7200

Fax: 82-2-558-5932 or

82-2-558-5934

# Malaysia - Kuala Lumpur

Tel: 60-3-6201-9857

Fax: 60-3-6201-9859

# Malaysia - Penang

Tel: 60-4-227-8870

Fax: 60-4-227-4068

# Philippines - Manila

Tel: 63-2-634-9065

Fax: 63-2-634-9069

# Singapore

Tel: 65-6334-8870

Fax: 65-6334-8850

# Taiwan - Hsin Chu

Tel: 886-3-6578-300

Fax: 886-3-6578-370

# Taiwan - Kaohsiung

Tel: 886-7-213-7830

Fax: 886-7-330-9305

# Taiwan - Taipei

Tel: 886-2-2500-6610

Fax: 886-2-2508-0102

# Thailand - Bangkok

Tel: 66-2-694-1351

Fax: 66-2-694-1350

08/04/10