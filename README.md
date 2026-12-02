# 🌱 Plant Height Measurement System

An Arduino-based system that measures the height of a growing plant using an **HC-SR04 ultrasonic sensor** and displays the result on a **16×2 I2C LCD**. A buzzer can provide an audio alert when required.

The project is organised into three parts so that each component can be tested separately before uploading the final program.

![Plant Height Measurement System](Gemini_Generated_Image_tr9bcutr9bcutr9b.jpg)

> **Project note:** Add your generated full-system illustration to the repository at `Measurement System.jpg`. If you use a different image filename, update the image path above.

---

## 📌 Project Overview

The ultrasonic sensor is installed above the plant and faces downwards. It measures the distance from the sensor to the top of the plant. The Arduino uses a fixed reference distance from the sensor to the soil to calculate the plant height.

### Height calculation

```text
Plant Height = Sensor-to-Soil Distance - Measured Distance
```

For example, if the sensor-to-soil reference distance is 50 cm and the measured distance to the plant top is 38 cm:

```text
Plant Height = 50 - 38 = 12 cm
```

**Important:** Measure the sensor-to-soil distance after installing the sensor and set that value in the final Arduino sketch. The sensor must remain fixed in the same position for measurements to be comparable.

## ✨ Features

- Measures plant height without touching the plant.
- Uses an HC-SR04 ultrasonic sensor.
- Displays the calculated height on a 16×2 I2C LCD.
- Uses a buzzer for an optional audio alert.
- Built with an Arduino UNO.
- Modular setup: LCD test, sensor/buzzer test, and final system.
- The reference height can be adjusted in the final code.

## 🧰 Required Components

| No. | Component | Quantity |
|---:|---|---:|
| 1 | Arduino UNO R3 | 1 |
| 2 | HC-SR04 ultrasonic sensor | 1 |
| 3 | 16×2 LCD with I2C backpack | 1 |
| 4 | Piezo buzzer | 1 |
| 5 | Breadboard | 1 |
| 6 | Jumper wires | As required |
| 7 | USB cable / suitable 5V supply | 1 |
| 8 | Plant and a stable sensor mounting stand | 1 |

## 🗂️ Project Structure

```text
Plant-Height-Measurement-System/
│
├── README.md
├── images/
│   └── system-overview.png
│
├── Part-01-I2C-LCD-Setup/
│   └── I2C_LCD_Setup.ino
│
├── Part-02-Ultrasonic-Sensor-Buzzer/
│   └── Ultrasonic_Buzzer_Test.ino
│
└── Part-03-Final-Plant-Height-System/
    └── Plant_Height_Measurement_System.ino
```

Use these folder and file names as a suggested layout. Change them to match the files you actually upload.

---

# Part 01 – How to Set Up the I2C LCD Display

This part explains how to connect and test the 16×2 I2C LCD before combining it with the ultrasonic sensor.

## 1. I2C LCD connections

| I2C LCD Pin | Arduino UNO Pin |
|---|---|
| GND | GND |
| VCC | 5V |
| SDA | A4 |
| SCL | A5 |

![I2C LCD wiring](Arduino LiquidCrystal_I2C Tutorial Infographic.png)

> Add your LCD wiring diagram as `images/i2c-lcd-wiring.png`, or change the image path to match your uploaded image.

## 2. Install the library

1. Open the Arduino IDE.
2. Select **Sketch → Include Library → Manage Libraries**.
3. Search for `LiquidCrystal I2C`.
4. Install a compatible LiquidCrystal_I2C library.

The LCD I2C address is commonly `0x27`, but some modules use another address such as `0x3F`. If the display does not work, scan the I2C bus and use the address detected by your scanner.

## 3. Test the LCD

Upload the LCD test sketch in `Part-01-I2C-LCD-Setup/`.

Expected result:

```text
PLANT HEIGHT
SYSTEM READY
```

If the LCD lights up but no text appears, adjust the small contrast potentiometer on the I2C backpack and verify the I2C address and wiring.

---

# Part 02 – Ultrasonic Sensor & Buzzer

This part tests the HC-SR04 sensor and buzzer separately before using them in the complete system.

## 1. HC-SR04 connections

| HC-SR04 Pin | Arduino UNO Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |

![Ultrasonic sensor wiring](Arduino Ultrasonic Buzzer Guide.png)

> Add your ultrasonic wiring diagram as `images/ultrasonic-sensor-wiring.png`, or change the image path to match your uploaded image.

## 2. Buzzer connection

| Buzzer Pin | Arduino UNO Pin |
|---|---|
| Positive (+) | The buzzer pin configured in your sketch |
| Negative (-) | GND |

Check the `BUZZER_PIN` definition in your Arduino sketch and connect the buzzer to that exact pin. If your buzzer module has different terminals, follow its pin labels.

## 3. Test the sensor and buzzer

Upload `Ultrasonic_Buzzer_Test.ino`.

- The sensor sends an ultrasonic pulse.
- The echo time is used to calculate the distance.
- The test sketch reports the measured distance through the Serial Monitor.
- The buzzer is activated according to the conditions programmed in the test sketch.

Open **Tools → Serial Monitor** in Arduino IDE and select the baud rate used by your sketch.

---

# Part 03 – Final Code for Plant Height Measurement System

After testing the LCD, ultrasonic sensor and buzzer separately, connect all components and upload the final sketch.

## 1. Complete wiring reference

| Component | Component Pin | Arduino UNO |
|---|---|---|
| I2C LCD | VCC | 5V |
| I2C LCD | GND | GND |
| I2C LCD | SDA | A4 |
| I2C LCD | SCL | A5 |
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| Buzzer | Positive (+) | Buzzer pin defined in the final sketch |
| Buzzer | Negative (-) | GND |

All components must share a common GND.

![Complete circuit diagram](Complete circuit diagram.png)

> Add your complete circuit diagram as `images/full-circuit-diagram.png`, or update the path.

## 2. Configure the reference height

Find the sensor-height/reference-distance constant in the final sketch. Set it to the measured distance from the front of the ultrasonic sensor to the soil surface, in centimetres.

Example:

```cpp
const float SENSOR_HEIGHT = 50.0;
```

The value above is only an example. Use the actual distance measured in your installation.

## 3. Upload the final program

1. Connect the Arduino UNO to your computer using USB.
2. Open `Plant Height Measurement System.ino` in Arduino IDE.
3. Install the required LCD library.
4. Select **Tools → Board → Arduino UNO**.
5. Select the correct COM port.
6. Confirm the LCD I2C address and pin definitions match your wiring.
7. Set the correct sensor-to-soil reference distance.
8. Click **Upload**.

## 4. How the system works

1. The ultrasonic sensor is mounted above the plant and faces downwards.
2. The sensor measures the distance from itself to the top of the plant.
3. The Arduino receives the measured distance.
4. The Arduino subtracts that distance from the fixed sensor-to-soil reference distance.
5. The calculated plant height is displayed on the I2C LCD.
6. The buzzer operates according to the alert conditions in the final code.

## 📈 Example measurement

| Measurement | Example value |
|---|---:|
| Sensor-to-soil reference distance | 50 cm |
| Sensor-to-plant-top distance | 38 cm |
| Calculated plant height | 12 cm |

These are example values to explain the calculation, not guaranteed readings from your device.

## ⚠️ Important Notes

- Keep the ultrasonic sensor firmly fixed above the plant.
- Point the sensor towards the plant top.
- Keep the sensor-to-soil reference distance unchanged after calibration.
- Avoid obstacles between the sensor and the plant.
- Make sure the sensor is not measuring the pot rim, leaves from a neighbouring plant, or another object.
- Very thin, angled or moving leaves may produce unstable readings.
- Check the LCD I2C address if the display remains blank.
- Check that the buzzer pin in the code matches the actual connection.
- Do not connect the buzzer to a pin different from the one defined in the sketch.

## 🛠️ Troubleshooting

| Problem | What to check |
|---|---|
| LCD is blank | Check 5V, GND, SDA, SCL, I2C address and contrast |
| LCD shows blocks only | Adjust contrast and verify LCD initialisation |
| Ultrasonic sensor gives no reading | Check TRIG, ECHO, VCC and GND |
| Plant height is incorrect | Re-measure the sensor-to-soil reference distance |
| Buzzer does not work | Check polarity, buzzer type and configured pin |
| Height changes unexpectedly | Secure the sensor and check for obstacles or unstable leaf positions |

## 🚀 Future Improvements

- Save plant-height readings with date and time.
- Monitor plant growth over days and weeks.
- Add an SD card or wireless data logging.
- Build a web dashboard for plant monitoring.
- Add graphs to compare plant growth.

## 👨‍💻 Technologies Used

- Arduino UNO
- Arduino IDE
- Embedded C/C++
- HC-SR04 Ultrasonic Sensor
- I2C LCD Display
- Piezo Buzzer

## 📜 License

This project is shared for educational and learning purposes. Add a `LICENSE` file if you want to specify reuse and distribution permissions.

---

**Plant Height Measurement System**  
*Measure. Monitor. Grow.* 🌱
