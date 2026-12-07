# Ultrasonic Person Detection System

## About

This is a small project I made using Arduino Uno, an ultrasonic sensor, an OLED display and a buzzer.

The idea is simple. When someone or something comes close to the sensor (less than 10 cm), the OLED displays **"Person detected near!!"** and the buzzer starts ringing. When the object moves away, the buzzer stops.

## Components I Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- OLED Display (SSD1306)
- Buzzer
- Breadboard
- Jumper wires

## Connections

| Component | Arduino Pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D10 |
| HC-SR04 ECHO | D11 |
| Buzzer (+) | D9 |
| Buzzer (-) | GND |
| OLED VCC | 5V |
| OLED GND | GND |
| OLED SDA | A4 |
| OLED SCL | A5 |

## How I Made It Work

First, the ultrasonic sensor measures the distance of the object in front of it. Arduino reads the sensor every 200 milliseconds and checks the distance.

- If the distance is below 10 cm, the OLED shows **"Person detected near!!"** and the buzzer turns ON.
- If the distance is 10 cm or more, the OLED shows **"No person nearby"** and the buzzer turns OFF.

## Software Used

- Arduino IDE
- Adafruit SSD1306 Library
- Adafruit GFX Library
- Wire Library

## Project Files

- `sketch.ino` - My Arduino code
- `wiring-diagram.png.png` - Circuit diagram
- `hardware-setup.jpeg` - Photo of my hardware setup

## Project Demo

Here is a short video of my project working:

[Watch the project video](PASTE_YOUR_GOOGLE_DRIVE_LINK_HERE)

## What I Learned

While doing this project, I learned how to connect and work with an ultrasonic sensor, measure distance using Arduino, display the readings on an OLED and control a buzzer based on the sensor value.

It was a good hands-on experience and helped me understand the basics of sensors and actuators in embedded systems.

## Made by

Krithikhttps://drive.google.com/file/d/1jmQJeBykNw0pVZt4FdEhugOP48QedyAR/view?usp=sharing)

