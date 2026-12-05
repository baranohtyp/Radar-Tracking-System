# Ultrasonic Radar Tracking System 🛰️

A real-time distance and angle tracking system built with **Arduino** and **Processing**. An ultrasonic sensor on
a servo sweeps the area and a radar-style interface shows detected objects.

<p align="center">
  <img src="assets/radar_ui.jpg" width="420" alt="Radar interface">
  <img src="assets/circuit_setup.png" width="360" alt="Circuit setup">
</p>

## 🛠️ Hardware Components
- **Microcontroller:** Arduino Uno
- **Sensor:** HC-SR04 ultrasonic sensor
- **Actuator:** MG90S servo motor
- **Breadboard & jumper wires**

## 💻 Tech Stack
- **Firmware:** C++ (Arduino, `Servo.h`)
- **Visualization:** Processing 3/4 (`processing.serial`)
- **Communication:** serial (UART), 9600 baud

## 🔍 How It Works

```mermaid
flowchart LR
  S["Servo<br/>15° ↔ 165°"] --> U["HC-SR04<br/>echo time"]
  U --> A["Arduino<br/>distance = time × 0.034 / 2"]
  A -- "angle,distance." --> P["Processing<br/>radar screen"]
```

1. **Data collection:** the HC-SR04 is mounted on a servo that sweeps back and forth between 15° and 165°
   (a 150° field of view), one degree every 30 ms.
2. **Distance:** the Arduino measures the echo time and converts it to centimeters:
   $distance = \frac{duration \times 0.034}{2}$ (speed of sound ≈ 0.034 cm/µs, divided by 2 for the round trip).
   If no echo returns within 25 ms (about 4 m), the distance is reported as 0.
3. **Serial communication:** each reading is sent as `angle,distance.` (the dot ends the message).
4. **Visualization:** the Processing sketch draws a 1920x1080 radar screen with rings every 100 cm up to 400 cm.
   - **Green line:** current sweep angle.
   - **Red line:** a detected object, drawn from its distance outwards.
   - **Status bar:** angle, distance, and "In Range" / "Out of Range".

## ⚙️ Setup
1. **Connections:**
   - Trig → D4
   - Echo → D3
   - Servo signal → D9
2. **Arduino:** upload `src/radar_firmware.ino` (uses the built-in `Servo` library).
3. **Processing:**
   - Install [Processing](https://processing.org/) (no extra libraries needed).
   - Set the serial port in `src/radar_ui.pde` (currently `COM9`) to your Arduino's port.
   - Run the sketch.

## 📊 Results
The system maps objects within its 150° field of view up to about 4 m in real time. It is a compact example of
embedded systems: sensor timing, actuator control and serial communication with a desktop visualization.

## 🙏 Credits
The firmware and radar screen are adapted from the well-known *Arduino Radar Project* by Dejan Nedelkovski
([How To Mechatronics](https://howtomechatronics.com/projects/arduino-radar-project/)). My changes: a 1920x1080
layout, a 400 cm range with a linear distance scale, a 25 ms echo timeout and protection against corrupted serial
messages.

---
*Developed by Baran Karaslan as part of an engineering portfolio.*
