
# Smart Plant Monitor

An Arduino-based plant monitoring system designed to measure soil moisture and temperature and display environmental conditions in real time. Developed as a group project during the summer after my first year of engineering, with my primary focus on firmware development and troubleshooting.

## Project Overview

The purpose of this project was to explore microcontroller programming, sensor integration and basic environmental monitoring. The system collects sensor readings, processes the data and displays plant conditions on an OLED screen.

## Features

- Soil moisture monitoring with percentage-based readings
- Temperature measurement in Celsius
- Dry, optimal and wet soil indicators
- Temperature warnings
- Sensor averaging to reduce reading fluctuations
- Push-button control of the OLED display
- Serial monitor output for debugging

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino | Microcontroller and data processing |
| Soil moisture sensor | Measures soil moisture |
| DS18B20 | Measures temperature |
| SSD1306 OLED display | Displays sensor readings and conditions |
| Push button | Toggles the display |
| Breadboard and jumper wires | Circuit connections |

## Software Implementation

The firmware was written in C++ using the Arduino framework. Soil moisture readings are averaged and converted into percentages, while temperature readings are obtained through the DS18B20 sensor.

Conditional statements are used to categorize environmental conditions and provide feedback through the OLED display.

## My Contributions

This project was completed as a group during the summer after my first year of engineering. My primary responsibility was firmware development and system troubleshooting.

- Responsible for all Arduino firmware development and sensor integration.
- Implemented sensor data processing and OLED display functionality.
- Integrated soil moisture and temperature readings with the microcontroller.
- Led most of the hardware and software troubleshooting.
- Debugged sensor readings, circuit connections and display functionality.

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Soil moisture sensor | A0 |
| Temperature sensor | D2 |
| Push button | D8 |
| OLED display | I2C (0x3C) |

## Technologies Used

- C++
- Arduino IDE
- Analog and digital sensors
- I2C communication
- OneWire communication
- Embedded systems programming

## Future Improvements

- Automatic plant watering
- Wireless monitoring through Wi-Fi or Bluetooth
- Historical sensor data logging
- Plant-specific moisture and temperature thresholds

## Prototype

![Smart Plant Monitor breadboard prototype](./plant_monitor/prototype.webp)

Our group built the prototype with an ELEGOO Mega 2560 R3, a capacitive soil moisture sensor, a temperature and humidity module, and a two-line LCD. I handled the Arduino firmware and most of the troubleshooting.

## Attribution

The firmware is adapted from the Arduino Smart Plant Monitor project by [@brodemoz24](https://www.instructables.com/member/brodemoz24/).

Modifications include sensor averaging, environmental status indicators, temperature warnings and a revised display interface.

Licensed under [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/).
