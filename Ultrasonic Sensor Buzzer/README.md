# Ultrasonic Sensor with Buzzer | Arduino UNO

A beginner-friendly Arduino project using an HC-SR04 ultrasonic sensor and an active buzzer to detect nearby objects and provide an audio alert.

## 🚀 Project Overview

This project measures the distance between the ultrasonic sensor and an object. When an object comes closer than the defined distance, the buzzer automatically turns ON.

## 🧰 Components Required

- Arduino UNO
- HC-SR04 Ultrasonic Sensor
- 5V Active Buzzer
- Jumper Wires
- USB Cable

## 🔌 Circuit Connections

| Component | Pin | Arduino UNO |
|---|---|---|
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| Buzzer | Positive (+) | D8 |
| Buzzer | Negative (-) | GND |

## 💻 Arduino Code

1. Open Arduino IDE.
2. Connect Arduino UNO to your computer.
3. Open `Ultrasonic_Buzzer.ino`.
4. Select Board: Arduino UNO.
5. Select the correct COM Port.
6. Click Upload.

**No additional Arduino libraries are required.**

## ⚙️ Working Principle

1. The ultrasonic sensor sends ultrasonic sound waves.
2. The sound waves reflect from an object.
3. The sensor calculates the distance using the echo time.
4. Arduino checks the measured distance.
5. If the object is within 15 cm, the buzzer turns ON.
6. Otherwise, the buzzer remains OFF.

## 📏 Detection Distance

Default buzzer activation distance: **15 cm**

You can change the detection distance in the code:

```cpp
const int threshold = 15;
```

For example, change `15` to `20` to activate the buzzer within 20 cm.

## 📂 Project Structure

```text
Ultrasonic-Sensor-Buzzer/
│
├── Ultrasonic_Buzzer.ino
├── README.md
└── Circuit_Diagram.png
```

## 🛠️ Troubleshooting

- Check all wiring connections.
- Make sure the sensor receives 5V power.
- Verify TRIG and ECHO pin connections.
- Check buzzer polarity.
- Make sure you select Arduino UNO in Arduino IDE.

## 🎯 Applications

- Obstacle detection systems
- Parking assistance systems
- Distance measurement devices
- Security alert systems
- Smart electronics projects

## 👨‍💻 Developer

**SUBEE OFFICIAL**

Arduino | Electronics | IoT | Technology

---

⭐ If you find this project useful, give this repository a star!

**Happy Building! 🚀**

**SUBEEKRONOTECH**