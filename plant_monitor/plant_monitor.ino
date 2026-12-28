
/*
 * Smart Plant Monitor
 * Rishima Khiyani
 *
 * Adapted from Arduino Smart Plant Monitor
 * Copyright 2024 by @brodemoz24
 * https://www.instructables.com/member/brodemoz24/
 *
 * License: CC BY-NC-SA 4.0
 * https://creativecommons.org/licenses/by-nc-sa/4.0/
 *
 * Modified to include sensor averaging,
 * moisture status and temperature warnings.
 */

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// Pin connections
#define MOISTURE_PIN A0
#define TEMP_PIN 2
#define BUTTON_PIN 8
#define OLED_RESET 4

// Initialize display and temperature sensor
Adafruit_SSD1306 display(128, 64, &Wire, OLED_RESET);

OneWire oneWire(TEMP_PIN);
DallasTemperature sensors(&oneWire);

// Moisture calibration values
int dryValue = 0;
int wetValue = 700;

bool displayOn = true;
int lastButtonState = HIGH;

void setup() {
    Serial.begin(9600);

    pinMode(BUTTON_PIN, INPUT_PULLUP);

    sensors.begin();

    display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
    display.clearDisplay();
    display.setTextColor(SSD1306_WHITE);
    display.display();
}

// Calculate average soil moisture
int readMoisture() {
    int total = 0;

    for (int i = 0; i < 5; i++) {
        total += analogRead(MOISTURE_PIN);
    }

    int average = total / 5;

    int moisture = map(average, dryValue,
                       wetValue, 0, 100);

    return constrain(moisture, 0, 100);
}

void loop() {

    // Check if the button was pressed
    int buttonState = digitalRead(BUTTON_PIN);

    if (buttonState == LOW &&
        lastButtonState == HIGH) {
        displayOn = !displayOn;
        delay(50);
    }

    lastButtonState = buttonState;

    // Read soil moisture
    int moisture = readMoisture();

    // Read temperature
    sensors.requestTemperatures();
    float temperature = sensors.getTempCByIndex(0);

    // Determine soil condition
    String soilStatus;

    if (moisture < 30) {
        soilStatus = "Dry";
    } else if (moisture > 70) {
        soilStatus = "Wet";
    } else {
        soilStatus = "Optimal";
    }

    // Determine temperature condition
    String tempStatus;

    if (temperature == DEVICE_DISCONNECTED_C) {
        tempStatus = "Error";
    } else if (temperature < 15) {
        tempStatus = "Cold";
    } else if (temperature > 30) {
        tempStatus = "Hot";
    } else {
        tempStatus = "Normal";
    }

    // Print readings to serial monitor
    Serial.print("Moisture: ");
    Serial.print(moisture);
    Serial.println("%");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    // Update OLED display
    display.clearDisplay();

    if (displayOn) {
        display.setTextSize(1);

        display.setCursor(0, 0);
        display.println("SMART PLANT MONITOR");

        display.drawLine(0, 12, 127, 12,
                         SSD1306_WHITE);

        display.setCursor(0, 20);
        display.print("Moisture: ");
        display.print(moisture);
        display.println("%");

        display.print("Soil: ");
        display.println(soilStatus);

        display.print("Temp: ");

        if (temperature == DEVICE_DISCONNECTED_C) {
            display.println("--");
        } else {
            display.print(temperature, 1);
            display.println(" C");
        }

        display.print("Status: ");
        display.println(tempStatus);
    }

    display.display();

    delay(500);
}
