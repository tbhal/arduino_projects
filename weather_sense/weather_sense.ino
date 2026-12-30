#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>
#include <DHT.h>

// Defining pins
#define DHT_PIN 2
#define DHT_TYPE DHT11
#define LDR_PIN A0

// Objects
hd44780_I2Cexp lcd;
DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  // put your setup code here, to run once:
  lcd.begin(16, 2);
  lcd.backlight();

  dht.begin();

  lcd.setCursor(0, 0);
  lcd.print("Weather Check");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");
  delay(2000);
  lcd.clear();
}

void loop() {
  // put your main code here, to run repeatedly:
  float temperature = dht.readTemperature();
  float humidityRaw = dht.readHumidity();
  int ldrRaw = analogRead(LDR_PIN);

  // error check
  if(isnan(temperature) || isnan(humidityRaw)) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Sensor Error");
    lcd.setCursor(0, 1);
    lcd.print("Check Wiring");
    delay(2000);
    return;
  }

  int humidity = (int)humidityRaw;
  // Light percentage (reference logic)
  int lightPercent = map(ldrRaw, 0, 1023, 0, 100);
  lightPercent = constrain(lightPercent, 0, 100);

  // Line 1: Temperature (with decimal) & Humidity (%)
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("T:");
  lcd.print(temperature);
  lcd.print("C H:");
  lcd.print(humidity);
  lcd.print("%");

  // Line 2: Light percentage
  lcd.setCursor(0, 1);
  lcd.print("Light: ");
  lcd.print(lightPercent);
  lcd.print("%");

  delay(2000);
}