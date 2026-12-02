A simple step-by-step guide to install the `LiquidCrystal_I2C` library, find your LCD I2C address, and display text using an Arduino board.

## 📌 Requirements

- Arduino UNO (or compatible Arduino board)
- 16x2 I2C LCD Display
- USB Cable
- Jumper Wires
- LiquidCrystal_I2C Library

## 01. Upload the Library File

1. Open the Arduino library folder.
2. Find the provided Display Library folder.
3. Copy the library folder.
4. Paste it into your Arduino `libraries` folder.
5. Restart Arduino IDE.

**Arduino Libraries Folder:**

`Documents/Arduino/libraries/`

## 02. Find Your Display I2C Address

Different I2C LCD displays may have different addresses, such as `0x27`, `0x3F`, or other addresses.

Follow these steps:

1. Open the `I2C_Address_Finder` code from the project folder.
2. Upload the code to your Arduino UNO.
3. Open the Arduino Serial Monitor.
4. Set the baud rate to **9600** (or match the baud rate specified in the code).
5. Check the detected I2C address.

Example output:

```text
I2C device found at address 0x27
```

Your LCD address is `0x27`.

**Note:** Your display address may be different. Use the address detected by your Arduino.

## 03. Upload the LCD Code

1. Open the `I2C_LCD_Code` sketch from the project folder.
2. Find the LCD initialization line.
3. Change the I2C address if necessary.

```cpp
LiquidCrystal_I2C lcd(0x27, 16, 2);
```

4. Upload the code to your Arduino.
5. Your LCD should now display the programmed text!

## 04. Arduino UNO Wiring

| I2C LCD Pin | Arduino UNO |
|---|---|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

## 🎉 Done!

Your I2C LCD display is now ready to use with Arduino!

## 📁 Project Files

- `Display Library` – LiquidCrystal_I2C library files.
- `I2C_Address_Finder` – Detects the LCD I2C address.
- `I2C_LCD_Code` – Example code to operate the LCD.

## 💡 Troubleshooting

- If the LCD does not display anything, check the wiring.
- Make sure you use the correct I2C address.
- Adjust the contrast potentiometer on the I2C module.
- Make sure the correct library is installed.
- Restart Arduino IDE after installing the library.

---

**Developed for Arduino Beginners**

Happy Building! 🚀
:::Important: I used 9600 instead of 96000 because 9600 is the commonly used baud rate for I2C scanner sketches. Make sure it matches the Serial.begin() value in your code.

**SUBEEKRONOTECH**