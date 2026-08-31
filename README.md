# Arduino Sensor Monitoring System

An Arduino-based sensor monitoring system that allows users to select and view readings from multiple analog sensors using a 4x4 keypad and 16x2 I2C LCD.

## Features

* 4x4 keypad for user input
* 16x2 I2C LCD display
* Temperature monitoring
* Smoke/gas sensor monitoring
* Soil moisture monitoring
* Analog sensor readings
* Input validation
* Automatic LCD scrolling
* 10-second sensor display

## Components

* Arduino Uno
* 16x2 I2C LCD
* 4x4 Matrix Keypad
* Temperature sensor
* Gas/Smoke sensor
* Soil moisture sensor
* Jumper wires
* Breadboard

## Circuit

![Circuit Diagram](circuit/circuit.png)

## Pin Connections

| Component            | Arduino Pin |
| -------------------- | ----------- |
| Keypad Row 1         | 9           |
| Keypad Row 2         | 8           |
| Keypad Row 3         | 7           |
| Keypad Row 4         | 6           |
| Keypad Column 1      | 5           |
| Keypad Column 2      | 4           |
| Keypad Column 3      | 3           |
| Keypad Column 4      | 2           |
| Temperature Sensor   | A1          |
| Smoke/Gas Sensor     | A0          |
| Soil Moisture Sensor | A2          |
| LCD SDA              | A4          |
| LCD SCL              | A5          |

## How It Works

When the system starts, the LCD displays the available sensor options.

The user selects an option using the keypad:

1. View Temperature
2. View Smoke
3. View Soil Moisture

The selected sensor's analog reading is then displayed on the LCD for approximately 10 seconds.

## Libraries

The project uses the following Arduino libraries:

* `LiquidCrystal_I2C`
* `Keypad`

Install these libraries through the Arduino IDE Library Manager before uploading the program.

## Future Improvements

* Add calibrated sensor measurements
* Display temperature in °C
* Add a buzzer for dangerous gas levels
* Add sensor thresholds and warnings
* Improve keypad timeout handling
* Store sensor readings
* Add an SD card or IoT connectivity
