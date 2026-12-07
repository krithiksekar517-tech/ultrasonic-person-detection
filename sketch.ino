#include <Wire.h>

#include <Adafruit_GFX.h>

#include <Adafruit_SSD1306.h>


// OLED settings

#define SCREEN_WIDTH 128

#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);


// Pin definitions

const int trigPin = 10;

const int echoPin = 11;

const int buzzerPin = 9;


// Variables

float distance;

unsigned long previousMillis = 0;

const unsigned long interval = 200;


void setup() {

  pinMode(trigPin, OUTPUT);

  pinMode(echoPin, INPUT);

  pinMode(buzzerPin, OUTPUT);


  Serial.begin(9600);


  // Start OLED

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {

    while (true);

  }


  display.clearDisplay();

  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);

  display.setCursor(5, 20);

  display.println("OBJECT");

  display.display();

}


void loop() {

  unsigned long currentMillis = millis();


  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;


    // Send ultrasonic pulse

    digitalWrite(trigPin, LOW);

    delayMicroseconds(2);


    digitalWrite(trigPin, HIGH);

    delayMicroseconds(10);


    digitalWrite(trigPin, LOW);


    // Read echo duration

    unsigned long duration = pulseIn(echoPin, HIGH, 30000);


    // Calculate distance

    distance = duration * 0.0343 / 2;


    // Clear OLED

    display.clearDisplay();

    display.setTextColor(SSD1306_WHITE);


    if (duration == 0) {

      display.setTextSize(2);

      display.setCursor(10, 20);

      display.println("NO ECHO");

      noTone(buzzerPin);

    }


    else if (distance < 10) {

      // Object detected

      display.setTextSize(2);

      display.setCursor(5, 0);

      display.println("OBJECT");


      display.setCursor(5, 20);

      display.println("DETECTED!");


      display.setTextSize(1);

      display.setCursor(30, 48);

      display.print(distance, 1);

      display.println(" cm");


      tone(buzzerPin, 1000);

    }


    else {

      // No nearby object

      display.setTextSize(2);

      display.setCursor(5, 5);

      display.println("NO OBJECT");


      display.setCursor(5, 30);

      display.println("NEARBY");


      noTone(buzzerPin);

    }


    display.display();


    // Serial monitor

    Serial.print("Distance: ");

    Serial.print(distance);

    Serial.println(" cm");

  }

}