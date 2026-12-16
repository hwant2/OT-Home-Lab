
const int CLK = 2;
const int DT = 3;
const int SW = 4;

int pressure = 150;
int lastCLK;

void setup() {
  pinMode(CLK, INPUT_PULLUP);
  pinMode(DT, INPUT_PULLUP);
  pinMode(SW, INPUT_PULLUP);

  Serial.begin(9600);
  lastCLK = digitalRead(CLK);

  displayPressure();
}

void loop() {
  int currentCLK = digitalRead(CLK);

  if (currentCLK != lastCLK && currentCLK == LOW) {
    if (digitalRead(DT) != currentCLK) {
      pressure += 5;
    } else {
      pressure -= 5;
    }

    pressure = constrain(pressure, 0, 300);
    displayPressure();
    delay(5);
  }

  lastCLK = currentCLK;

  if (digitalRead(SW) == LOW) {
    pressure = 150;
    displayPressure();
    delay(250);
  }
}

void displayPressure() {
  Serial.print("Pressure: ");
  Serial.print(pressure);
  Serial.print(" PSI | Status: ");

  if (pressure < 100 || pressure >= 250) {
    Serial.println("ALARM");
  } else if (pressure < 125 || pressure >= 200) {
    Serial.println("WARNING");
  } else {
    Serial.println("NORMAL");
  }
}

