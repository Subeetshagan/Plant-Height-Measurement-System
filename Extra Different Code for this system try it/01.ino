#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int TRIG_PIN = 9;  // Trigger Pin
const int ECHO_PIN = 10; // Echo Pin
const int SENSOR_HEIGHT = 30; // Height of sensor placement in cm

// Initialize the LCD (I2C address: 0x27, 16 columns, 2 rows)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
    Serial.begin(9600); // Start Serial Monitor

    pinMode(TRIG_PIN, OUTPUT); // Trig pin as OUTPUT
    pinMode(ECHO_PIN, INPUT);  // Echo pin as INPUT

    lcd.init();      // Initialize LCD
    lcd.backlight(); // Turn on backlight
    lcd.setCursor(0, 0);
    lcd.print("Height Meter");
    delay(2000);
}

void loop() {
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2); // Ensure a clean pulse
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10); // Send ultrasonic pulse
    digitalWrite(TRIG_PIN, LOW);

    long duration = pulseIn(ECHO_PIN, HIGH);
    float distance = duration * 0.0343 / 2; // Convert to cm
    float height = SENSOR_HEIGHT - distance; // Calculate height

    Serial.print("Height: ");
    Serial.print(height);
    Serial.println(" cm");

    // Display on LCD
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Height: ");
    lcd.print(height);
    lcd.print(" cm");

    delay(500);
}
