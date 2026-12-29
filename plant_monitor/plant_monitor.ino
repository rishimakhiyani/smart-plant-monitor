
/*
 * Smart Plant Monitor
 * Rishima Khiyani
 *
 * Reconstructed firmware for a first-year
 * summer engineering group project.
 *
 * Adapted from Arduino Smart Plant Monitor
 * Copyright 2024 by @brodemoz24
 * https://www.instructables.com/member/brodemoz24/
 *
 * License: CC BY-NC-SA 4.0
 * https://creativecommons.org/licenses/by-nc-sa/4.0/
 *
 * Modified for capacitive moisture sensing,
 * temperature and humidity monitoring,
 * LCD output and LED indicators.
 */

#include <LiquidCrystal.h>
#include <DHT.h>

// Pin connections
#define MOISTURE_PIN A0
#define DHT_PIN 2
#define DHT_TYPE DHT11
#define RED_LED 8
#define GREEN_LED 9

// Initialize sensors and LCD
DHT dht(DHT_PIN, DHT_TYPE);
LiquidCrystal lcd(12, 11, 5, 4, 3, 6);

// Soil moisture calibration
int dryValue = 700;
int wetValue = 300;

void setup() {
    Serial.begin(9600);

    pinMode(RED_LED, OUTPUT);
    pinMode(GREEN_LED, OUTPUT);

    dht.begin();
    lcd.begin(16, 2);

    lcd.print("Plant Monitor");
    delay(2000);
    lcd.clear();
}

// Read and average soil moisture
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

    // Read sensor values
    int moisture = readMoisture();
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Determine soil condition
    String soilStatus;

    if (moisture < 30) {
        soilStatus = "Dry";
        digitalWrite(RED_LED, HIGH);
        digitalWrite(GREEN_LED, LOW);
    } else {
        soilStatus = "Moist";
        digitalWrite(RED_LED, LOW);
        digitalWrite(GREEN_LED, HIGH);
    }

    // Display soil moisture
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Moisture: ");
    lcd.print(moisture);
    lcd.print("%");

    lcd.setCursor(0, 1);
    lcd.print("Soil: ");
    lcd.print(soilStatus);

    delay(2000);

    // Display temperature and humidity
    lcd.clear();

    if (isnan(temperature) || isnan(humidity)) {
        lcd.print("Sensor Error");
    } else {
        lcd.setCursor(0, 0);
        lcd.print("Temp: ");
        lcd.print(temperature, 1);
        lcd.print(" C");

        lcd.setCursor(0, 1);
        lcd.print("Humidity: ");
        lcd.print(humidity, 0);
        lcd.print("%");
    }

    // Print readings for troubleshooting
    Serial.print("Moisture: ");
    Serial.print(moisture);
    Serial.println("%");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println("%");

    Serial.print("Soil condition: ");
    Serial.println(soilStatus);

    delay(2000);
}
