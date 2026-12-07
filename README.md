# Ultrasonic Person Detection System

## About the Project

I made this project using Arduino Uno and an HC-SR04 ultrasonic sensor.

The main purpose of this project is to detect if someone comes close to the sensor. If the distance becomes less than 10 cm, the OLED display shows "Person detected near!!" and the buzzer starts ringing.

When the person moves away, the buzzer stops and the display shows "No person nearby".

## Components Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- OLED Display
- Buzzer
- Breadboard
- Jumper wires

## Connections

I connected the components to Arduino as follows:

**Ultrasonic Sensor:**
- VCC - 5V
- GND - GND
- TRIG - Digital pin 10
- ECHO - Digital pin 11

**OLED Display:**
- VCC - 5V
- GND - GND
- SDA - A4
- SCL - A5

**Buzzer:**
- Positive - Digital pin 9
- Negative - GND

## Working

The HC-SR04 sensor continuously measures the distance of objects in front of it.

Arduino reads the sensor every 200 milliseconds and checks the distance.

If the distance is below 10 cm, the OLED displays a detection message and the buzzer turns ON.

If the distance is 10 cm or more, the display shows that no person is nearby and the buzzer stays OFF.

## Software Used

- Arduino IDE
- Adafruit SSD1306 Library
- Adafruit GFX Library
- Wire Library

## Files

- sketch.ino - Arduino program
- wiring-diagram.png.png - Circuit diagram
- hardware-setup.jpeg - My hardware setup

## Demo Video

Here is the video showing my hardware and how the project works:

[Watch Project Demo](https://drive.google.com/file/d/1jmQJeBykNw0pVZt4FdEhugOP48QedyAR/view?usp=sharing)

## What I Learned

While doing this project, I got to work with an ultrasonic sensor, OLED display and buzzer. I also learned how Arduino reads sensor values and controls outputs based on conditions.

It was a good starting project for understanding how sensors and actuators work together.

**Created by:** Krithik

## Made by

Krithikhttps://drive.google.com/file/d/1jmQJeBykNw0pVZt4FdEhugOP48QedyAR/view?usp=sharing)

