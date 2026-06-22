# Milk Boiling Detector

## Overview

The Milk Boiling Detector is an Arduino-based system designed to alert users when milk reaches a predefined level during the boiling process. The goal of this project was to prevent milk from overflowing, a common issue when cooking unattended.

The system continuously monitors the height of the milk using a sensor and activates an audible alarm when the milk rises beyond a safe threshold.

🎥 Watch the project demo here:

[Milk Boiling Detector Demo](https://drive.google.com/file/d/1IpiSBgbNHDTD5ayOI-KyaSgAkvUZh9gE/view?usp=sharing)

## Motivation

Milk can boil over very quickly, creating a mess and wasting food. I wanted to build a simple embedded system that could automatically monitor the milk level and notify the user before overflow occurs.

This project also provided an opportunity to explore sensor integration, real-time monitoring, threshold detection, and hardware troubleshooting using Arduino.

## Features

* Real-time milk level monitoring
* User-controlled baseline calibration
* Audible buzzer alert when threshold is exceeded
* Simple Arduino implementation
* Adjustable detection sensitivity

## Hardware Components

* Arduino Uno
* Infrared (IR) Distance Sensor
* Piezo Buzzer
* Push Button
* Breadboard
* Jumper Wires
* Power Supply

## How It Works

1. The user places the sensor above the pot containing milk.
2. A button press records the initial distance measurement as the baseline.
3. As the milk heats up and rises, the IR sensor continuously measures the distance between the sensor and the milk surface.
4. The Arduino compares the current reading against the baseline.
5. If the change exceeds a predefined threshold, the buzzer sounds to alert the user that the milk is close to boiling over.

## Design Iteration

The project originally used an ultrasonic sensor to measure the distance between the sensor and the milk surface. During testing, the ultrasonic sensor produced inconsistent readings due to difficulties detecting the liquid surface and interference from the edges of the pot.

To improve reliability, the design was modified to use an IR distance sensor. The IR sensor provided more stable measurements and allowed the system to detect changes in milk level more consistently.

This redesign highlighted the importance of testing assumptions and adapting hardware choices based on real-world performance.

## Challenges

### Sensor Accuracy

Detecting a reflective liquid surface proved more difficult than expected. Initial ultrasonic measurements were unstable and often captured reflections from the pot instead of the milk.

### Threshold Tuning

Different pot sizes and sensor placements required experimentation to determine a threshold that would reliably detect rising milk without generating false alarms.

### Hardware Calibration

A calibration step was added so the system could establish a baseline measurement before monitoring began.

## Results

The final system successfully detected changes in milk level and provided an audible warning before overflow occurred. The project demonstrated the use of embedded systems for practical household automation while emphasizing iterative engineering design.

## Future Improvements

* LCD screen displaying real-time sensor readings
* Adjustable sensitivity through user controls
* Mobile notifications using Bluetooth or Wi-Fi
* Machine learning-based pattern recognition for different boiling behaviors
* Enclosure for a more polished and durable design

## Skills Demonstrated

* Arduino Programming (C++)
* Embedded Systems
* Sensor Integration
* Hardware Debugging
* Rapid Prototyping
* Threshold Detection Algorithms
* Engineering Design Iteration

## Author

**Amruta Venkatesh**

Computer Science Graduate, University of Michigan

Interested in embedded systems, software engineering, and building technology that solves everyday problems.
