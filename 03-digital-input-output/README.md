
# Exercise 03 — Digital Input and Output Control

## 1. Objective

Demonstrate digital input acquisition and
output control using an Arduino Uno and
a joystick push-button switch.

## 2. Equipment

- Arduino Uno
- Joystick module with integrated push button
- Solderless breadboard
- LED
- Current-limiting resistor
- Jumper wires
- Digital multimeter
- Arduino IDE

## 3. Technical Concepts

- Digital input and output
- Normally open switches
- Internal pull-up resistors
- Active-low logic
- Electrical continuity testing
- Serial communication
- Input-dependent output control

## 4. System Configuration

| Component | Arduino Connection |
|---|---|
| Joystick switch (SW) | D2 |
| LED output | D8 |
| Common ground | GND |

The digital input uses INPUT_PULLUP to
maintain a stable HIGH state when the
switch is not activated.

Pressing the switch connects the input
to ground, producing a LOW state.

## 5. Functional Logic

| Switch Condition | Input State | LED State |
|---|---|---|
| Released | HIGH | OFF |
| Pressed | LOW | ON |

## 6. Testing Procedure

1. Disconnect power before wiring.
2. Verify switch continuity using a multimeter.
3. Connect the digital input circuit.
4. Connect the LED output circuit.
5. Upload the Arduino program.
6. Open the Serial Monitor.
7. Press and release the joystick switch.
8. Observe the input and output response.

## 7. Test Results

Switch continuity and digital input/output
operation were reported as successfully
verified during the laboratory session.

Original photographs and source code
remain subject to evidence recovery.

## 8. Industrial Applications

- PLC digital input and output control
- Equipment position switches
- Operator push-button stations
- Machine status indication
- Control circuit troubleshooting
- Basic permissive logic

This laboratory demonstrates basic control
logic and is not a safety-rated control system.

## 9. Lessons Learned

Digital inputs allow controllers to detect
discrete physical conditions and execute
programmed output responses.

Internal pull-up resistors help prevent
floating input signals.

Continuity testing provides an independent
method of verifying switch operation.

## 10. Status

Practical exercise: Complete.
Photographic evidence: Pending.
Source code documentation: Pending.
