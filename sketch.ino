#include "DHT.h"
#define DHTPIN 15
#define DHTTYPE DHT22


DHT dht(DHTPIN, DHTTYPE);
int readingCount = 0; 
 
void setup() {

  
  Serial.begin(115200);

  
  dht.begin();

  Serial.println("ESP32 Temperature Logger");
  Serial.println("-------------------------");
  Serial.println("Sensor initialized...");
  Serial.println("Waiting for readings...");
  Serial.println();
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("ERROR: Failed to read from DHT22 sensor!");
    Serial.println("Please check sensor connections.");
  }
  else {
    Serial.println("Temperature Logger Readings");
    readingCount++;
    Serial.print("Reading Number: ");
    Serial.println(readingCount);   
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");
    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");
    Serial.println("-------------------------");
  }
  delay(2000);
}
