# Ultrasonic Radar Tracking System 🛰️

A real-time distance and angle tracking system developed using **Arduino** and **Processing**. This project visualizes physical surroundings on a radar-style interface by integrating hardware sensors with software visualization.

## 🛠️ Hardware Components
- **Microcontroller:** Arduino Uno
- **Sensor:** HC-SR04 Ultrasonic Sensor
- **Actuator:** MG90S Servo Motor
- **Breadboard & Jumper Wires**

## 💻 Tech Stack
- **Firmware:** C++ (Arduino)
- **Visualization:** Processing 3/4
- **Communication:** Serial (UART)

## 🔍 How It Works
1.  **Data Collection:** The HC-SR04 sensor is mounted on a Servo motor, which rotates between 15° and 165° (180-degree sweep).
2.  **Processing Data:** Arduino calculates the distance in centimeters based on the sound wave's travel time ($distance = \frac{duration \times 0.034}{2}$).
3.  **Serial Communication:** Data is sent via Serial Port in the format `angle,distance.`
4.  **Visualization:** The Processing sketch reads the serial data and maps it onto a high-resolution (1920x1080) radar screen. 
    - **Green Line:** Represents the current sweep angle.
    - **Red Areas:** Indicate a detected object within the 40cm range.
    - **UI Elements:** Real-time angle, distance, and "Object in Range" indicators.

## ⚙️ Setup & Installation
1.  **Arduino:** Upload the `.ino` code provided in the `/src` folder to your Arduino Uno.
2.  **Connections:**
    - Trig Pin -> D4
    - Echo Pin -> D3
    - Servo Signal -> D9
3.  **Processing:**
    - Ensure you have Processing installed.
    - Check the `COM` port in the code (currently set to `COM9`) and match it with your Arduino's port.
    - Run the sketch to see the radar interface.

## 📊 Results
The system provides a clear visual representation of objects, allowing for spatial mapping within its field of view. It is a fundamental example of **Embedded Systems** and **Sensor Fusion**.

---
*Developed by Baran Karaslan as part of an Engineering Portfolio.*