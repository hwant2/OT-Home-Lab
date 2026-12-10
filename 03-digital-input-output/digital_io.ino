
// Exercise 03 - Digital Input and Output
// Author: Harold Wanton
// Platform: Arduino Uno
// Reconstructed source code

const int buttonPin = 2;
const int ledPin = 8;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Button PRESSED | LED ON");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("Button RELEASED | LED OFF");
  }

  delay(100);
}
