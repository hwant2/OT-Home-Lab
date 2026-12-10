
// Exercise 04 - Analog Joystick Monitoring
// Author: Harold Wanton
// Platform: Arduino Uno

void setup() {
  Serial.begin(9600);
}

void loop() {
  int x = analogRead(A0);
  int y = analogRead(A1);

  float xVoltage = x * (5.0 / 1023.0);
  float yVoltage = y * (5.0 / 1023.0);

  Serial.print("X: ");
  Serial.print(x);
  Serial.print(" | Voltage: ");
  Serial.print(xVoltage, 2);

  Serial.print(" | Y: ");
  Serial.print(y);
  Serial.print(" | Voltage: ");
  Serial.println(yVoltage, 2);

  delay(250);
}
