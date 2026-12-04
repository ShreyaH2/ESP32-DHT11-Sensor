
#include <DHT.h>

// DHT11 sensor settings
#define DHTPIN 4
#define DHTTYPE DHT11

// Create DHT object
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // Start Serial Monitor
  Serial.begin(115200);

  // Start DHT11 sensor
  dht.begin();

  Serial.println();
  Serial.println("DHT11 Sensor Test");
  Serial.println("------------------");
}

void loop() {

  // Read humidity
  float humidity = dht.readHumidity();

  // Read temperature in Celsius
  float temperature = dht.readTemperature();

  // Check if sensor reading failed
  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT11 sensor!");
    delay(2000);
    return;
  }

  // Display values
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.println("------------------");

  // DHT11 should not be read too quickly
  delay(2000);
}

