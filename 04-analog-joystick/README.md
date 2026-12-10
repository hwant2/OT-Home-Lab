
# Exercise 04 — Analog Input and Joystick Monitoring

## 1. Objective

Develop practical instrumentation skills by
acquiring, converting, and verifying analog
voltage signals using an Arduino Uno and
a two-axis joystick module.

## 2. Equipment

- Arduino Uno
- Two-axis joystick module
- Solderless breadboard
- Male-to-male jumper wires
- Digital multimeter
- USB cable
- Arduino IDE

## 3. Technical Concepts

- Analog signal acquisition
- Analog-to-digital conversion (ADC)
- 10-bit ADC resolution
- Voltage scaling
- Sensor position monitoring
- Serial communication
- Measurement verification
- Instrumentation troubleshooting

## 4. Wiring Configuration

| Joystick Pin | Arduino Pin | Wire Color |
|---|---|---|
| GND | GND | Green |
| VCC | 5V | Black |
| VRx | A0 | Orange |
| VRy | A1 | Yellow |
| SW | Not connected | N/A |

Wire colors reflect the actual laboratory
configuration rather than standard conventions.

## 5. Voltage Conversion

The Arduino Uno uses a 10-bit ADC with
digital readings ranging from 0 to 1023.

Calculated Voltage = ADC Reading × (5.0 / 1023)

The calculation assumes a nominal 5V
reference voltage.

## 6. Functional Test Results

| Position | X ADC | X Voltage | Y ADC | Y Voltage |
|---|---:|---:|---:|---:|
| Center | 511 | 2.50 V | 517 | 2.53 V |
| Left | 0 | 0.00 V | 517 | 2.53 V |
| Right | 1022 | 5.00 V | 517 | 2.53 V |
| Forward | 510–511 | 2.49–2.50 V | 1022–1023 | 5.00 V |
| Backward | 510 | 2.49 V | 0 | 0.00 V |

All five functional position tests passed.

## 7. Multimeter Verification

Independent voltage measurements were
performed with the joystick centered.

| Axis | Calculated | Measured | Difference |
|---|---:|---:|---:|
| X | 2.50 V | 2.53 V | 0.03 V |
| Y | 2.53 V | 2.58 V | 0.05 V |

The observed differences were approximately
1.2% and 1.98%, respectively, relative to
the rounded calculated values.

The actual ADC reference voltage was not
independently measured.

These results demonstrate functional
verification rather than formal calibration.

## 8. Troubleshooting

Male-to-female jumper wires were unavailable.

The joystick module was mounted directly
onto the breadboard, allowing the use of
available male-to-male jumper wires.

This configuration enabled successful
analog signal acquisition.

## 9. Industrial Applications

- Turbine instrumentation
- Analog PLC input monitoring
- Position feedback systems
- Pressure transmitter monitoring
- Robotics motion control
- Equipment condition monitoring
- Sensor signal diagnostics

## 10. Lessons Learned

Analog sensors provide variable electrical
signals representing physical conditions.

Controllers convert these signals into
digital values for monitoring and control.

Independent multimeter measurements
provide a useful method of verifying
sensor signal behavior.

## 11. Supporting Evidence

- Arduino source code
- Circuit configuration photographs
- Serial Monitor screenshots
- Multimeter measurements
- Functional test results

## 12. Status

Practical exercise: Complete.
Functional verification: Passed.
README documentation: Complete.
Source code upload: Pending.
Photographic evidence upload: Pending.
