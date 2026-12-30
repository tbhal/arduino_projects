// define pins
#define RED_PIN 11
#define GREEN_PIN 10
#define BLUE_PIN 9

#define POTEN_PIN A0

void setup() {
  // put your setup code here, to run once:
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int potenVal = analogRead(POTEN_PIN);

  digitalWrite(RED_PIN, LOW);
  digitalWrite(GREEN_PIN, LOW);
  digitalWrite(BLUE_PIN, LOW);

  if(potenVal < 348) {
    digitalWrite(RED_PIN, HIGH);
  }
  else if(potenVal > 813) {
    digitalWrite(BLUE_PIN, HIGH);
  }
  else {
    digitalWrite(GREEN_PIN, HIGH);
  }

  delay(50);
}
