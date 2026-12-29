
# Smart Plant Monitor

An Arduino-based plant monitoring system designed to measure soil moisture, temperature and humidity and display environmental conditions in real time. Developed as a group project during the summer after my first year of engineering, with my primary focus on firmware development and troubleshooting.

## Project Overview

The purpose of this project was to explore microcontroller programming, sensor integration and basic environmental monitoring. The system collects sensor readings, processes the data and displays plant conditions on an LCD screen.

## Features

- Soil moisture monitoring with percentage-based readings
- Temperature measurement in Celsius
- Humidity monitoring
- Dry and moist soil indicators
- Sensor averaging to reduce reading fluctuations
- Red and green LED indicators
- Temperature and humidity sensor error detection
- Serial monitor output for debugging

## Hardware Components

| Component | Purpose |
|---|---|
| ELEGOO Mega 2560 R3 | Microcontroller and data processing |
| Capacitive Soil Moisture Sensor v1.2 | Measures soil moisture |
| Temperature and humidity sensor | Measures temperature and humidity |
| 16x2 LCD display | Displays sensor readings and conditions |
| Red and green LEDs | Indicate soil moisture conditions |
| Breadboard and jumper wires | Circuit connections |

## Software Implementation

The firmware was written in C++ using the Arduino framework. Soil moisture readings are averaged and converted into percentages, while temperature and humidity readings are obtained through a temperature and humidity sensor.

Conditional statements are used to categorize soil conditions and provide feedback through the LCD display and LED indicators.

The firmware included in this repository is a reconstructed version of the original project.

## My Contributions

This project was completed as a group during the summer after my first year of engineering. My primary responsibility was firmware development and system troubleshooting.

- Responsible for all Arduino firmware development and sensor integration.
- Implemented sensor data processing and LCD display functionality.
- Integrated soil moisture and environmental readings with the microcontroller.
- Led most of the hardware and software troubleshooting.
- Debugged sensor readings, circuit connections and display functionality.

## Pin Configuration

The following pin assignments are used in the reconstructed firmware.

| Component | Arduino Pin |
|---|---|
| Soil moisture sensor | A0 |
| DHT11 sensor | D2 |
| Red LED | D8 |
| Green LED | D9 |
| LCD RS | D12 |
| LCD Enable | D11 |
| LCD D4 | D5 |
| LCD D5 | D4 |
| LCD D6 | D3 |
| LCD D7 | D6 |

## Technologies Used

- C++
- Arduino IDE
- Analog and digital sensors
- LiquidCrystal library
- DHT sensor library
- Embedded systems programming

## Future Improvements

- Automatic plant watering
- Wireless monitoring through Wi-Fi or Bluetooth
- Historical sensor data logging
- Plant-specific moisture and temperature thresholds

## Prototype

![Smart Plant Monitor breadboard prototype](./plant_monitor/prototype.jpg)

Our group built the prototype with an ELEGOO Mega 2560 R3, a capacitive soil moisture sensor, a temperature and humidity module, and a two-line LCD. I handled the Arduino firmware and most of the troubleshooting.

## Attribution

The firmware is adapted from the Arduino Smart Plant Monitor project by [@brodemoz24](https://www.instructables.com/member/brodemoz24/).

Modifications include sensor averaging, environmental status indicators, humidity monitoring, LED indicators and a revised display interface.

Licensed under [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/).
