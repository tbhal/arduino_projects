#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>

// pin setup
#define FLAME_PIN 8
#define RESET_BUTTON 6 
#define BUZZER_PIN 2
#define LED_PIN 13

hd44780_I2Cexp lcd;
bool alarmLatched = false;

void setup() {
  // put your setup code here, to run once:
  pinMode(FLAME_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(RESET_BUTTON, INPUT);

  lcd.begin(16, 2);
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Flame Detect");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");
  delay(500);
  lcd.clear();
}

void loop() {
  // put your main code here, to run repeatedly:
  int flameState = digitalRead(FLAME_PIN);
  int buttonState = digitalRead(RESET_BUTTON);

  // flame detect
  if(flameState == LOW)
    alarmLatched = true;
  
  if(buttonState == LOW)
    alarmLatched = false;

  lcd.clear();

  if(alarmLatched) {
    lcd.setCursor(0, 0);
    lcd.print("Flame Detected");
    lcd.setCursor(0, 1);
    lcd.print("Reset Required");

    digitalWrite(BUZZER_PIN, HIGH);
    digitalWrite(LED_PIN, HIGH);
  }
  else {
    lcd.setCursor(0, 0);
    lcd.print("Status:");
    lcd.setCursor(0, 1);
    lcd.print("No Flame");

    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
  }
  delay(1000);
}
