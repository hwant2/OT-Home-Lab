# Exercise 6 — Simulated Turbine Pressure Alarm and Acknowledgment

Author: Harold Wanton

## Purpose and status
Built and bench-tested an Arduino pressure-alarm demonstration using a rotary encoder, LED, and serial status reporting. Functional behavior passed participant-observed tests. Photographs support serial classifications and acknowledgment; flashing and steady timing were confirmed by the participant, not independently established from still images. GitHub publication is pending.

Pressure is a software variable, not a sensor measurement. Thresholds are educational settings, not GE turbine limits. No real turbine, industrial controller, shutdown protection, or safety-rated system is controlled.

## Hardware and wiring
Arduino Uno-compatible board, rotary encoder with pushbutton, breadboard, red LED, 220–330 ohm series resistor, jumpers, USB connection.

| Connection | Arduino |
|---|---|
| Encoder CLK | D2 |
| Encoder DT | D3 |
| Encoder SW | D4 |
| Encoder VCC | 5V |
| Encoder GND | GND |
| LED anode through series resistor | D8 |
| LED cathode | GND |

Disconnect USB before rewiring. Follow encoder labels rather than assumed pin order. All grounds share Arduino GND.

Example breadboard placement: D8 jumper A10, resistor E10–E15, LED anode C15/cathode C16, GND jumper A16. Each a–e numbered row is connected internally; adjacent numbered rows are separate.

![Bench circuit](evidence/circuit-led-on-1.jpeg)

## Run
Open [the sketch](Exercise_06_Pressure_Alarm/Exercise_06_Pressure_Alarm.ino) in Arduino IDE, select the correct board and port, upload, and open Serial Monitor at 9600 baud. No external libraries are required. The packaged source reformats the sketch supplied during this lab, preserving its logic; it is not a byte-for-byte export from the participant's IDE. Arduino compilation was not independently rerun for this package.

Turn the encoder to adjust simulated pressure in 5 PSI steps, bounded to 0–300 PSI; startup is 150 PSI. Press to acknowledge an active alarm without changing pressure. This replaces Exercise 5's reset-button function.

| Pressure | Serial status | LED |
|---|---|---|
| 0–99 PSI | ALARM | Flashing until acknowledged; then solid |
| 100–124 PSI | WARNING | Off |
| 125–199 PSI | NORMAL | Off |
| 200–249 PSI | WARNING | Off |
| 250–300 PSI | ALARM | Flashing until acknowledged; then solid |

Blink toggle interval is 300 ms (approximately 600 ms full cycle); button debounce is 30 ms. Returning outside the alarm range clears acknowledgment. A subsequent alarm requires acknowledgment again.

## Evidence and validation
See [test results](TEST_RESULTS.md) and [photo index](evidence/README.md). Photos show actual bench output, not manufactured serial logs. Exact boundary tests, range-limit tests, and repeated-cycle endurance tests are not all documented.

## Limitations and next work
Simple polled encoder reading has no full quadrature debounce and may skip or duplicate counts with contact bounce or rapid turning. There is no hysteresis, timestamped event log, sensor-fault detection, persistent alarm history, or safety certification. Future improvements should be tested separately. Exercise 7 temperature sensing is planned and not included as completed work.

## Skills demonstrated
Digital inputs and outputs, software process-variable simulation, threshold classification, nonblocking LED timing, button debounce, alarm acknowledgment, bench testing, and evidence documentation.
