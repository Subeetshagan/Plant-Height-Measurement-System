
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD configuration
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Ultrasonic sensor pins
const int TRIG_PIN = 9;
const int ECHO_PIN = 10;

// Fixed sensor height from soil (cm)
const float SENSOR_HEIGHT = 30.0;

// Measurement settings
const int TOTAL_READINGS = 10;
const float SOUND_SPEED = 0.0343;

float readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(3);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  float distance = duration * SOUND_SPEED / 2.0;

  if (distance < 2 || distance > 400) {
    return -1;
  }

  return distance;
}

float getAverageDistance() {
  float total = 0;
  int validReadings = 0;

  for (int i = 0; i < TOTAL_READINGS; i++) {
    float distance = readDistance();

    if (distance > 0) {
      total += distance;
      validReadings++;
    }

    delay(60);
  }

  if (validReadings < 5) {
    return -1;
  }

  return total / validReadings;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("PLANT HEIGHT");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");
  
  delay(2000);
  lcd.clear();
}

void loop() {
  float distance = getAverageDistance();

  lcd.clear();

  if (distance < 0) {
    lcd.setCursor(0, 0);
    lcd.print("Measurement");
    lcd.setCursor(0, 1);
    lcd.print("Unavailable");
  }
  else {
    // Calculate plant height
    float plantHeight = SENSOR_HEIGHT - distance;

    // Prevent negative values
    if (plantHeight < 0) {
      plantHeight = 0;
    }

    lcd.setCursor(0, 0);
    lcd.print("Plant Height:");

    lcd.setCursor(0, 1);
    lcd.print(plantHeight, 1);
    lcd.print(" cm");
  }

  delay(500);
}
