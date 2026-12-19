# Exercise 7 — Temperature and Humidity Monitoring

**Author:** Harold Wanton  
**Platform:** Arduino Uno-compatible board and DHT11 module  
**Status:** Basic sensing, response and humidity recovery demonstrated; publication pending.

## Objective
Read a physical temperature/humidity sensor, convert Celsius to Fahrenheit, report readings over serial, and observe response to a nearby hand. This extends the OT home lab from simulated pressure to environmental sensor acquisition. It is a bench learning exercise, not turbine-temperature measurement or an industrial safety system.

## Hardware and verified wiring
Arduino Uno-compatible board, three-pin DHT11 module, breadboard, jumpers and USB data cable. With the blue grille facing the viewer and connector pins pointing down, continuity checks reported right pin connected to sensor G and center pin connected to V. Left pin is signal (S).

| Module pin | Arduino |
|---|---|
| Left — S / data | D5 |
| Center — VCC | 5V |
| Right — GND | GND |

Pin order applies to this checked module; verify labels or continuity before using another module. Disconnect USB before rewiring. Each module pin must occupy a separate connected breadboard row.

![Circuit overview](evidence/circuit-overview.jpeg)

## Software and reproduction
1. Install **DHT sensor library by Adafruit** and its required **Adafruit Unified Sensor** dependency through Arduino Library Manager. Exact installed library and IDE versions were not recorded.
2. Open [Exercise_07_Temperature_Monitor.ino](Exercise_07_Temperature_Monitor/Exercise_07_Temperature_Monitor.ino).
3. Select the Arduino Uno board and current USB serial port; upload.
4. Open Serial Monitor at **9600 baud**. Readings are requested approximately every two seconds; sensor read time adds overhead.
5. Observe baseline readings. Gently cup a hand near the sensor without touching pins or introducing moisture, then remove it and observe recovery. Avoid flame, heat guns and wetting the sensor.

The sketch is reproduced from the code supplied in the lab conversation, not exported from the user's IDE. A reported build used 5,258 bytes of flash and 339 bytes of global RAM. An initial upload failed because the selected USB port was unavailable; later live readings demonstrate successful execution. The exact corrective action was not recorded. This package was not independently compiled.

Existing LED wiring can remain, but this sketch does not control the pressure alarm or read the rotary encoder. No LED temperature alarm is implemented.

## Observed results
| Stage | Temperature | Relative humidity |
|---|---|---|
| Baseline | 21.0 C / 69.8 F | 71–72% |
| Response capture | 21.0 to 22.0 C / 69.8 to 71.6 F | 71% to a peak of 84% |
| Recovery capture | 23.0 C / 73.4 F throughout capture | 73% down to 67% |

These are displayed sensor readings, not measurements checked against a reference instrument. Humidity decreased after the response test; temperature did not return to the initial 21 C in the supplied evidence. Do not claim full thermal recovery, calibration or quantified accuracy.

See [test results](TEST_RESULTS.md) and [photo index](evidence/README.md).

## Skills demonstrated
Sensor pin identification using continuity, breadboard wiring, Arduino library integration, digital sensor acquisition, unit conversion, invalid-reading handling in code, serial monitoring and evidence documentation.

## Remaining verification
- Reference thermometer/hygrometer comparison and calibration.
- Temperature return toward baseline.
- Deliberately induced sensor-read failure and recovery test (handling exists in code but was not demonstrated).
- Timestamped raw logging, long-duration reliability and exact sampling-interval measurement.

No physical turbine testing, PLC integration, industrial alarm validation or operational improvements are claimed.
