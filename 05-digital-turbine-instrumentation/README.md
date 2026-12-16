
# Exercise 05 — Digital Turbine Instrumentation

## 1. Objective

Develop a simulated turbine pressure monitoring
system using an Arduino Uno and a rotary encoder.

## 2. Equipment

- Arduino Uno
- Rotary encoder module
- Solderless breadboard
- Male-to-male jumper wires
- Digital multimeter
- USB cable
- Arduino IDE

## 3. Technical Concepts

- Digital signal acquisition
- Rotary encoder direction detection
- Process variable simulation
- Conditional alarm logic
- Serial communication
- Manual reset functionality
- Functional testing and verification

## 4. Wiring Configuration

| Encoder Pin | Arduino Pin |
|---|---|
| GND | GND |
| VCC (+) | 5V |
| SW | D4 |
| DT | D3 |
| CLK | D2 |

## 5. Simulated Operating Parameters

- Measurement range: 0–300 PSI
- Adjustment increment: 5 PSI
- Default pressure: 150 PSI
- Serial baud rate: 9600

| Pressure Range | Status |
|---|---|
| 0–99 PSI | ALARM |
| 100–124 PSI | WARNING |
| 125–199 PSI | NORMAL |
| 200–249 PSI | WARNING |
| 250–300 PSI | ALARM |

These values are fictional training parameters
and are not actual gas turbine specifications.

## 6. Functional Test Results

| Test | Observed Result | Status |
|---|---|---|
| Pressure increase | 5 PSI increments | PASS |
| Pressure decrease | 5 PSI increments | PASS |
| Normal condition | 150 PSI - NORMAL | PASS |
| Low-pressure warning | 120 PSI - WARNING | PASS |
| Low-pressure alarm | 95 PSI - ALARM | PASS |
| High-pressure warning | 200 PSI - WARNING | PASS |
| High-pressure alarm | 250 PSI - ALARM | PASS |
| Manual reset | 70 PSI to 150 PSI | PASS |

Functional tests passed: 8 of 8.

## 7. Troubleshooting

Two suspected potentiometers produced OL readings
during resistance testing. Their suitability
could not be confirmed.

The circuit was redesigned using a digital
rotary encoder.

Because female jumper wires were unavailable,
the encoder was mounted directly on the breadboard.

## 8. Industrial Applications

- Gas turbine process monitoring
- Industrial alarm management
- PLC and HMI control logic
- CNC equipment diagnostics
- Rotary encoder integration
- Aerospace robotics
- Equipment condition monitoring

## 9. Lessons Learned

Digital inputs can be used to simulate changing
process variables and implement threshold-based
monitoring.

Functional testing validates control logic
against expected system behavior.

## 10. Future Improvements

- Encoder debounce optimization
- Full-range boundary testing
- Alarm hysteresis
- Alarm acknowledgement
- Timestamped data logging
- HMI dashboard integration


## 11. Supporting Photographic Evidence

### Hardware Configuration

![Circuit Configuration](Exercise_05_Evidence/circuit-configuration.jpeg)

### Normal Pressure Monitoring

![Normal Pressure](Exercise_05_Evidence/normal-pressure-test.jpeg)

### High-Pressure Warning

![High-Pressure Warning](Exercise_05_Evidence/high-pressure-warning.jpeg)

### Low-Pressure Warning and Alarm

![Low-Pressure Alarm](Exercise_05_Evidence/low-pressure-alarm.jpeg)

### Manual Reset Verification

![Manual Reset](Exercise_05_Evidence/manual-reset-test.jpeg)

### High-Pressure Alarm

![High-Pressure Alarm](Exercise_05_Evidence/high-pressure-alarm.jpeg)

## 12. Arduino Source Code

[View Arduino Source Code](Exercise_05_Turbine_Pressure_Simulation/Exercise_05_Turbine_Pressure_Simulation.ino)

## 13. Verification Summary

- Functional tests performed: 8
- Functional tests passed: 8
- Functional test success rate: 100%
- Hardware photographs: 1
- Functional test photographs: 5
- Arduino source files: 1

## 14. Project Status

- [x] Hardware configuration
- [x] Arduino programming
- [x] Encoder integration
- [x] Warning and alarm logic
- [x] Functional testing
- [x] Manual reset verification
- [x] Photographic evidence uploaded
- [x] Arduino source code uploaded
- [x] Technical documentation

**Overall status: Complete.**

This independent educational prototype does not
constitute an industrial safety protection system.

