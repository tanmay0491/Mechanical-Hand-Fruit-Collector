# Mechanical Hand Fruit Collector for Farm

A second-year Computer Engineering mini project focused on a robotic/mechanical hand system for fruit collection in farm environments.

## Project Overview

The project aims to help collect fruits with a mechanical hand and robotic arm. The system uses servo motors for arm/gripper movement and a controller to operate the mechanism. The project report describes an ESP32-based system with wireless/mobile control.

## Objectives

- Reduce manual effort during fruit collection.
- Use a mechanical gripper to hold and release fruit.
- Control robotic-arm movement using servo motors.
- Explore distance sensing for positioning.
- Build a low-cost agricultural automation prototype.

## Hardware Mentioned in the Project Report

- ESP32 / controller
- Servo motors
- Robotic arm and gripper
- Ultrasonic distance sensor
- Motor driver and DC motors (listed in the report)
- 16x2 LCD
- Connecting wires and power supply

> Use the exact components installed in your final prototype. The report's requirements list and the submitted code should be checked against the actual hardware before publishing.

## Software and Libraries in the Submitted Code

- Arduino-style C/C++
- `Servo.h`
- `LiquidCrystal.h`

The code configures a 16x2 LCD, three servo objects, motor direction pins, and an ultrasonic sensor (`trigPin` and `echoPin`).

## Code Functionality

The submitted sketch includes:

- `motor_forward()` — drives the motor outputs in a forward movement pattern.
- `motor_rightTurn()` — drives the motor outputs in a right-turn pattern.
- `motor_leftTurn()` — drives the motor outputs in a left-turn pattern.
- `measur()` — moves the three servo-controlled parts through programmed positions.
- `distance()` — sends an ultrasonic trigger and calculates distance from the echo duration.

The current `loop()` calls `motor_forward()`, `measur()`, and `motor_rightTurn()`. The `distance()` function is defined, but it is not called from `loop()` in the code shared here.

## Working Summary

1. The LCD displays a welcome message.
2. The motor outputs perform a programmed movement sequence.
3. The servo motors move through preset angles to operate the mechanism.
4. The ultrasonic distance routine can measure distance when it is called.



## Source Code

The Arduino sketch is available in [`code/fruit_collector.ino`](code/fruit_collector.ino). It contains the motor movement functions, servo movement sequence, LCD welcome display, and ultrasonic distance-measurement function.

The code provided with this project is included as submitted. In the current sketch, `distance()` is defined but is not called from `loop()`.

## Repository Contents

Suggested files and folders:

```text
Mechanical-Hand-Fruit-Collector/
├── README.md
├── code/
│   └── fruit_collector.ino
├── report/
│   └── mini-project-report.pdf
└── images/
    ├── prototype.jpg
    └── control-interface.jpg
```

Add the project report, source code, and clear photos of your actual prototype to the folders above.

## Setup and Usage

1. Install the Arduino IDE.
2. Install the `Servo` and `LiquidCrystal` libraries if they are not already available.
3. Open the `.ino` file in Arduino IDE.
4. Select the correct board and port.
5. Check the pin connections against the code and your circuit.
6. Upload the sketch and test the mechanism safely with the motors/servos supported.

## Important Hardware Note

The report title and architecture describe an ESP32 system, but the code shared currently uses pin numbers such as 44, 45, and 46 and the `LiquidCrystal` library configuration, which may indicate a different Arduino-compatible board (for example, an Arduino Mega). Confirm the exact controller board and update the report/README/code consistently before presenting this repository.

Also, the report mentions mobile/Wi-Fi control, while the code shared here does not show Wi-Fi or a web/mobile control interface. Only claim those features if the corresponding code and working implementation are included.

## Academic Project

Mini Project-I | Second Year, Semester IV  
Department of Computer Engineering  
Alamuri Ratnamala Institute of Engineering and Technology  
Academic Year: 2025–2026

## Future Improvements

- Connect distance measurement to the control flow, if used in the final build.
- Add/verify the wireless control code if mobile control is part of the prototype.
- Improve fruit detection and gripping accuracy.
- Add a short demonstration video and measured test results.
