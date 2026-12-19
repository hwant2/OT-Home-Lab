#include <DHT.h>

const byte DHT_PIN = 5;
DHT dht(DHT_PIN, DHT11);

void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("Exercise 7: Temperature and humidity");
  delay(2000);
}

void loop() {
  float humidity = dht.readHumidity();
  float temperatureC = dht.readTemperature();

  if (isnan(humidity) || isnan(temperatureC)) {
    Serial.println("SENSOR ERROR: Check wiring and sensor type.");
  } else {
    float temperatureF = temperatureC * 1.8 + 32.0;
    Serial.print("Temperature: ");
    Serial.print(temperatureC, 1);
    Serial.print(" C | ");
    Serial.print(temperatureF, 1);
    Serial.print(" F | Humidity: ");
    Serial.print(humidity, 1);
    Serial.println(" %");
  }
  delay(2000);
}
