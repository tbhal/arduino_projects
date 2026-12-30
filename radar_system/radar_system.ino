#include <Servo.h>
#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>

// OBJECTS
Servo radarServo;
hd44780_I2Cexp lcd;

// PIN DEFINITIONS
const int ULTRASONIC_TRIG_PIN = 12;
const int ULTRASONIC_ECHO_PIN = 11;
const int SERVO_PIN = 2;
const int RED_PIN = 5;
const int GREEN_PIN = 4;
const int BUZZER_PIN = 8;

// SERVO CONFIGURATION
const int MIN_SCAN_ANGLE = 0;
const int MAX_SCAN_ANGLE = 180;
const int SERVO_STEP_DEGREES = 1;
const unsigned long SERVO_UPDATE_INTERVAL_MS = 15;

// OBJECT DETECTION
const int MAX_DETECTION_DISTANCE = 20;
const int REQUIRED_DETECTION_READINGS = 3;
const int REQUIRED_CLEAR_READINGS = 3;

// LCD CONFIGURATION
const unsigned long LCD_UPDATE_INTERVAL_MS = 200;

// SENSOR CONFIGURATION
const unsigned long SENSOR_INTERVAL_MS = 60;

// GLOBAL VARIABLES
int currentServoAngle = MIN_SCAN_ANGLE;
int servoScanDirection = 1;

int detectionReadingCount = 0;
int clearReadingCount = 0;

bool objectDetected = false;

int measuredDistance = -1;
int lastDetectedDistance = -1;

unsigned long previousServoUpdateTime = 0;
unsigned long previousLCDUpdateTime = 0;
unsigned long previousSensorTime = 0;

// FUNCTION PROTOTYPES
void updateServoPosition();
int measureObjectDistance();
void updateDetectionStatus(int distance);
void updateAlertIndicators();
void displayRadarStatus();

// SETUP
void setup() {
    Serial.begin(9600);

    pinMode(ULTRASONIC_TRIG_PIN, OUTPUT);
    pinMode(ULTRASONIC_ECHO_PIN, INPUT);

    pinMode(RED_PIN, OUTPUT);
    pinMode(GREEN_PIN, OUTPUT);
    pinMode(BUZZER_PIN, OUTPUT);

    digitalWrite(ULTRASONIC_TRIG_PIN, LOW);

    radarServo.attach(SERVO_PIN);
    radarServo.write(currentServoAngle);

    lcd.begin(16, 2);
    lcd.backlight();

    lcd.setCursor(0, 0);
    lcd.print("Radar System");

    lcd.setCursor(0, 1);
    lcd.print("Initializing");

    delay(1000);

    lcd.clear();
}

// MAIN LOOP
void loop() {
    updateServoPosition();

    if (millis() - previousSensorTime >= SENSOR_INTERVAL_MS) {
        previousSensorTime = millis();

        measuredDistance = measureObjectDistance();

        updateDetectionStatus(measuredDistance);

        Serial.print("Distance: ");
        Serial.print(measuredDistance);
        Serial.print(" | Detection Count: ");
        Serial.print(detectionReadingCount);
        Serial.print(" | Object Detected: ");
        Serial.println(objectDetected);
    }

    updateAlertIndicators();
    displayRadarStatus();
}

// SERVO SCANNING
void updateServoPosition() {
    if (millis() - previousServoUpdateTime < SERVO_UPDATE_INTERVAL_MS) {
        return;
    }

    previousServoUpdateTime = millis();

    radarServo.write(currentServoAngle);

    currentServoAngle += SERVO_STEP_DEGREES * servoScanDirection;

    if (currentServoAngle >= MAX_SCAN_ANGLE) {
        currentServoAngle = MAX_SCAN_ANGLE;
        servoScanDirection = -1;
    }
    else if (currentServoAngle <= MIN_SCAN_ANGLE) {
        currentServoAngle = MIN_SCAN_ANGLE;
        servoScanDirection = 1;
    }
}

// DISTANCE MEASUREMENT
int measureObjectDistance() {
    digitalWrite(ULTRASONIC_TRIG_PIN, LOW);
    delayMicroseconds(2);

    digitalWrite(ULTRASONIC_TRIG_PIN, HIGH);
    delayMicroseconds(10);

    digitalWrite(ULTRASONIC_TRIG_PIN, LOW);

    unsigned long echoDuration = pulseIn(
        ULTRASONIC_ECHO_PIN,
        HIGH,
        30000
    );

    if (echoDuration == 0) {
        return -1;
    }

    int distanceCM = echoDuration * 0.0343 / 2.0;

    if (distanceCM <= 0 || distanceCM > 400) {
        return -1;
    }

    return distanceCM;
}

// OBJECT DETECTION FILTER
void updateDetectionStatus(int distance) {
    bool currentReadingDetected =
        (distance > 0 && distance <= MAX_DETECTION_DISTANCE);

    if (currentReadingDetected) {
        detectionReadingCount++;
        clearReadingCount = 0;

        lastDetectedDistance = distance;

        if (detectionReadingCount >= REQUIRED_DETECTION_READINGS) {
            objectDetected = true;
            detectionReadingCount = REQUIRED_DETECTION_READINGS;
        }
    }
    else {
        clearReadingCount++;
        detectionReadingCount = 0;

        if (clearReadingCount >= REQUIRED_CLEAR_READINGS) {
            objectDetected = false;
            clearReadingCount = REQUIRED_CLEAR_READINGS;
            lastDetectedDistance = -1;
        }
    }
}

// LED AND BUZZER CONTROL
void updateAlertIndicators() {
    if (objectDetected) {
        digitalWrite(RED_PIN, HIGH);
        digitalWrite(GREEN_PIN, LOW);
        digitalWrite(BUZZER_PIN, HIGH);
    }
    else {
        digitalWrite(RED_PIN, LOW);
        digitalWrite(GREEN_PIN, HIGH);
        digitalWrite(BUZZER_PIN, LOW);
    }
}

// LCD DISPLAY
void displayRadarStatus() {
    if (millis() - previousLCDUpdateTime < LCD_UPDATE_INTERVAL_MS) {
        return;
    }

    previousLCDUpdateTime = millis();

    static String previousLine1 = "";
    static String previousLine2 = "";

    String line1;
    String line2;

    if (objectDetected) {
        line1 = "OBJECT DETECTED";

        if (lastDetectedDistance > 0) {
            line2 = "Dist : " + String(lastDetectedDistance) + " cm";
        }
        else {
            line2 = "Dist : No Echo";
        }
    }
    else {
        line1 = "Area Is Empty";
        line2 = "Angle : " + String(currentServoAngle);
        line2 += (char)223;
    }

    // Pad both lines to 16 characters
    while (line1.length() < 16) {
        line1 += " ";
    }

    while (line2.length() < 16) {
        line2 += " ";
    }

    // Update only when text changes
    if (line1 != previousLine1) {
        lcd.setCursor(0, 0);
        lcd.print(line1);
        previousLine1 = line1;
    }

    if (line2 != previousLine2) {
        lcd.setCursor(0, 1);
        lcd.print(line2);
        previousLine2 = line2;
    }
}