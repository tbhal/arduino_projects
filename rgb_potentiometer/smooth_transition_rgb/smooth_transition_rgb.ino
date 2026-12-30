// Define pins
#define RED_PIN 11
#define GREEN_PIN 10
#define BLUE_PIN 9

#define POTEN_PIN A0

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  int potenVal = analogRead(POTEN_PIN);

  int red = 0;
  int green = 0;
  int blue = 0;

  if (potenVal <= 511) {
    // Transition from RED to GREEN
    red = map(potenVal, 0, 511, 255, 0);
    green = map(potenVal, 0, 511, 0, 255);
  }
  else {
    // Transition from GREEN to BLUE
    green = map(potenVal, 512, 1023, 255, 0);
    blue = map(potenVal, 512, 1023, 0, 255);
  }

  // Set RGB brightness
  analogWrite(RED_PIN, red);
  analogWrite(GREEN_PIN, green);
  analogWrite(BLUE_PIN, blue);

  delay(10);
}