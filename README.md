# Smart Parking System using Ultrasonic Sensors

An industry-oriented Embedded Systems project that detects parking slot occupancy using ultrasonic distance sensing, calculates available parking spaces, and provides real-time status through LED, LCD, buzzer, and optional gate-control logic.

---

## Overview

The Smart Parking System is an embedded parking management solution designed to automatically monitor the occupancy of multiple parking slots.

The system uses ultrasonic sensors to measure the distance between the sensor and an object/vehicle. Based on a configurable distance threshold, each parking slot is classified as either:

- FREE
- OCCUPIED

The microcontroller processes the sensor readings, calculates the number of available and occupied slots, and generates corresponding status indications.

The project was developed using Arduino IDE for Embedded C/Arduino firmware development and VS Code for software-based virtual simulation and testing.

---

## Problem Statement

Traditional parking systems often require drivers to manually search for available parking spaces. This can result in:

- Increased parking search time
- Traffic congestion inside parking areas
- Poor utilization of parking spaces
- Increased manpower requirements
- Lack of real-time parking information

The proposed Smart Parking System provides an automated method for monitoring parking slot availability.

---

## Objectives

The main objectives of this project are:

- Detect parking slot occupancy automatically.
- Measure distance using ultrasonic sensing.
- Classify parking slots as FREE or OCCUPIED.
- Calculate available and occupied slot counts.
- Provide visual status using LEDs.
- Display parking information through LCD/OLED logic.
- Generate a parking-full alert using a buzzer.
- Implement optional automatic gate-control logic.
- Validate the system through software-based virtual simulation.
- Demonstrate practical Embedded Systems concepts.

---

## Industry Relevance

Smart parking systems are applicable in:

- Shopping malls
- Airports
- Hospitals
- Office buildings
- Universities
- Railway stations
- Residential societies
- Smart cities
- Commercial parking facilities

### Business Value

The system can help achieve:

- Reduced parking search time
- Better parking-space utilization
- Improved customer experience
- Reduced internal traffic congestion
- Automated parking monitoring
- Reduced manual monitoring requirements
- Real-time parking availability information

---

## Features

- Ultrasonic-based distance measurement
- Multiple parking slot monitoring
- FREE/OCCUPIED slot classification
- Configurable occupancy threshold
- Available slot counting
- Occupied slot counting
- Green LED indication for free slots
- Red LED indication for occupied slots
- LCD/OLED status logic
- Parking-full detection
- Buzzer alert when parking is full
- Optional servo-based gate logic
- Serial Monitor output
- VS Code software-based virtual simulation
- Multiple test scenarios
- Threshold testing
- Modular Embedded C/Arduino code

---

## Components Used

### Hardware Design Components

| Component | Purpose |
|---|---|
| Arduino UNO / ESP32 | Main microcontroller |
| HC-SR04 Ultrasonic Sensors | Parking slot distance detection |
| Green LEDs | Indicate free slots |
| Red LEDs | Indicate occupied slots |
| Buzzer | Parking-full alert |
| 16x2 LCD / OLED | Parking status display |
| Servo Motor | Optional parking gate |
| Breadboard | Circuit prototyping |
| Jumper Wires | Connections |
| Power Supply | System power |

> **Implementation Note:** Physical hardware was not used for the final validation. The hardware architecture and pin mapping are documented, while the system logic was validated through Arduino IDE compilation and VS Code software-based virtual simulation.

---

## Embedded Systems Concepts

This project demonstrates the following Embedded Systems concepts:

### Microcontroller

The microcontroller acts as the central processing unit of the parking system.

### GPIO

GPIO pins are used to interface with:

- Ultrasonic sensors
- LEDs
- Buzzer
- LCD/OLED
- Servo motor

### Ultrasonic Sensor

The HC-SR04 measures the distance between the sensor and the nearest object.

### Trigger and Echo

The Trigger pin sends an ultrasonic pulse and the Echo pin receives the reflected signal.

### Timer

The echo pulse duration is measured to determine the distance.

### Distance Calculation

The measured echo time is converted into distance in centimeters.

### Threshold Logic

The measured distance is compared with a configured threshold to determine whether the parking slot is occupied.

### State Tracking

Each slot maintains a logical state:

```text
FREE
OCCUPIED
```

# Serial Communication

Serial communication is used to display sensor values and parking status during testing.

# Output Control

The system controls LEDs, buzzer, display logic, and optional gate logic according to parking conditions.

---

```

# System Architecture

Parking Slot
             |
             v
    Ultrasonic Sensor
             |
             v
     Distance Measurement
             |
             v
       Microcontroller
             |
      +------+------+
      |             |
      v             v
Slot Classification   Available Slot Counter
      |             |
      +------+------+
             |
      +------+------+------+
      |      |      |      |
      v      v      v      v
     LED    LCD   Buzzer  Servo
   Status  Status  Alert   Gate
```

---

## Circuit Diagram

The physical circuit is designed around an Arduino UNO/ESP32 with multiple ultrasonic sensors.

# Ultrasonic Sensor Connections

Each HC-SR04 contains:

VCC

GND

TRIG

ECHO


The Trigger pin is configured as an output and the Echo pin as an input.

# LED Connections

Each parking slot can use:

Green LED → FREE

Red LED → OCCUPIED


# Buzzer

The buzzer is connected to a digital GPIO pin and activated when all parking slots are occupied.

# LCD/OLED

An I2C LCD/OLED uses:

VCC

GND

SDA

SCL


# Servo

The optional servo uses:

VCC

GND

Signal


> The circuit diagram represents the intended hardware implementation. Physical wiring and hardware testing were not performed in this project.

---

## Pin Configuration

# Example Arduino UNO Pin Mapping

Component	Pin	Arduino UNO

Ultrasonic 1 TRIG	Output	D2
Ultrasonic 1 ECHO	Input	D3
Ultrasonic 2 TRIG	Output	D4
Ultrasonic 2 ECHO	Input	D5
Ultrasonic 3 TRIG	Output	D6
Ultrasonic 3 ECHO	Input	D7
Ultrasonic 4 TRIG	Output	D8
Ultrasonic 4 ECHO	Input	D9
Green/Red LEDs	Digital GPIO	As required
Buzzer	Digital GPIO	D10
Servo Signal	Digital GPIO	D11
I2C SDA	SDA	A4
I2C SCL	SCL	A5
VCC	Power	5V
GND	Ground	GND

> Pin assignments may be modified according to the final hardware configuration.

---

## Distance Calculation

The ultrasonic sensor calculates distance using the echo pulse duration.

# Formula

Distance = (Echo Time × Speed of Sound) / 2

The division by 2 is required because the ultrasonic signal travels:

Sensor → Object
Object → Sensor

Therefore, the measured time represents the total round-trip distance.

For centimeter-based calculations, the commonly used approximation is:

Distance (cm) = Echo Time (microseconds) / 58

---

# Parking Slot Logic

A configurable threshold is used to determine the slot state.

IF Distance < Slot Threshold
        |
        v
   OCCUPIED

Otherwise:

IF Distance >= Slot Threshold
        |
        v
      FREE

Example

Distance	Slot Status

5 cm	OCCUPIED
10 cm	OCCUPIED
18 cm	OCCUPIED
25 cm	FREE
30 cm	FREE


The threshold must be calibrated according to the physical mounting height and parking-slot geometry.


---

# Parking Slot Counting

For four parking slots:

Total Slots = 4

The system counts occupied slots and calculates:

Available Slots = Total Slots - Occupied Slots

Example:

Slot 1 → OCCUPIED
Slot 2 → FREE
Slot 3 → OCCUPIED
Slot 4 → FREE

Total Slots     = 4
Occupied Slots  = 2
Available Slots = 2


---

# Parking Full Logic

If:

Available Slots = 0

the system enters the parking-full state.

Expected behavior:

LCD    → PARKING FULL
BUZZER → ON
GATE   → CLOSED

When at least one slot becomes available:

BUZZER → OFF
GATE   → OPEN/AVAILABLE

according to the configured gate logic.


---

```

# Folder Structure

Smart-Parking-Ultrasonic-Embedded-System/
│
├── src/
|   smart_parking_system_ultrasonic/
│   └── smart_parking_system_ultrasonic.ino
│
├── simulation/
│   └── parking_simulation.py
│
├── screenshots/
│   ├── 01_all_slots_free.png
│   ├── 02_one_slot_occupied.png
│   ├── 03_two_slots_occupied.png
│   ├── 04_three_slots_occupied.png
│   ├── 05_parking_full.png
│   └── 06_threshold_test.png
│
├── README.md
└── .gitignore
```

---

## Installation

# Arduino IDE

Install Arduino IDE and configure the Arduino UNO/ESP32 board required for the firmware.

The project was developed and compiled using Arduino IDE.

# VS Code

VS Code is used for the software-based virtual simulation.

The simulation uses Python to model different ultrasonic distance conditions and parking states.

---

## How to Run

# Arduino Firmware

1. Install Arduino IDE.

2. Open the Arduino project.

3. Select the required board.

4. Select the appropriate COM port when hardware is available.

5. Verify/compile the program.

6. Upload the program to the microcontroller when physical hardware is available.

7. Open Serial Monitor.

8. Observe parking status and sensor information.

# Current Project Validation

Since physical hardware was not used:

Arduino IDE
     ↓
Firmware Compilation
     ↓
VS Code
     ↓
Software Virtual Simulation
     ↓
Test Scenarios
     ↓
Output Verification


---

## Virtual Simulation

# Simulation Approach

Instead of Wokwi/Tinkercad hardware simulation, this project uses a VS Code software-based virtual simulation.

The simulation provides predefined ultrasonic distance values representing different parking conditions.

## Simulation Scenarios

# Scenario 1 — All Slots Free

Slot 1 → FREE
Slot 2 → FREE
Slot 3 → FREE
Slot 4 → FREE

Available Slots = 4

# Scenario 2 — One Slot Occupied

Slot 1 → OCCUPIED
Slot 2 → FREE
Slot 3 → FREE
Slot 4 → FREE

Available Slots = 3

# Scenario 3 — Multiple Slots Occupied

Slot 1 → OCCUPIED
Slot 2 → OCCUPIED
Slot 3 → FREE
Slot 4 → FREE

Available Slots = 2

# Scenario 4 — Three Occupied

Slot 1 → OCCUPIED
Slot 2 → OCCUPIED
Slot 3 → OCCUPIED
Slot 4 → FREE

Available Slots = 1

# Scenario 5 — Parking Full

Slot 1 → OCCUPIED
Slot 2 → OCCUPIED
Slot 3 → OCCUPIED
Slot 4 → OCCUPIED

Available Slots = 0

PARKING FULL
BUZZER → ON

# Scenario 6 — Threshold Test

Different distances around the configured threshold are tested to verify correct FREE/OCCUPIED classification.

---

## Test Cases

Test Case	Input Condition	Expected Result

TC01	All distances above threshold	All slots FREE
TC02	Slot 1 below threshold	Slot 1 OCCUPIED
TC03	Slots 1 & 2 below threshold	2 occupied, 2 available
TC04	Slots 1, 2 & 3 below threshold	3 occupied, 1 available
TC05	All four slots below threshold	PARKING FULL
TC06	One occupied slot becomes free	Available count increases
TC07	Distance near threshold	Correct threshold classification
TC08	Invalid distance/echo condition	Invalid reading handled safely
TC09	Parking full condition	Buzzer ON
TC10	Available parking condition	Buzzer OFF
TC11	LED status logic	Correct RED/GREEN indication
TC12	LCD status logic	Correct parking information
TC13	Servo gate logic	Gate remains closed when full
TC14	System initialization	System starts with defined state

---

## Sample Output

# All Slots Free

========================================
SMART PARKING SYSTEM
VS CODE SOFTWARE SIMULATION
========================================

SCENARIO: ALL SLOTS FREE

Slot 1 | Distance: 30.0 cm | Status: FREE
Slot 2 | Distance: 35.0 cm | Status: FREE
Slot 3 | Distance: 40.0 cm | Status: FREE
Slot 4 | Distance: 45.0 cm | Status: FREE

Total Slots     : 4
Occupied Slots  : 0
Available Slots : 4

LED STATUS:
Slot 1 -> GREEN LED ON
Slot 2 -> GREEN LED ON
Slot 3 -> GREEN LED ON
Slot 4 -> GREEN LED ON

SYSTEM STATUS:
LCD    -> SMART PARKING
LCD    -> Available: 4
BUZZER -> OFF
GATE   -> CLOSED

# Parking Full

SCENARIO: PARKING FULL

Slot 1 | Distance: 10.0 cm | Status: OCCUPIED
Slot 2 | Distance: 12.0 cm | Status: OCCUPIED
Slot 3 | Distance: 15.0 cm | Status: OCCUPIED
Slot 4 | Distance: 18.0 cm | Status: OCCUPIED

Total Slots     : 4
Occupied Slots  : 4
Available Slots : 0

SYSTEM STATUS:
LCD    -> PARKING FULL
BUZZER -> ON
GATE   -> CLOSED

---

## Screenshots

### All Slots Free
![All Slots Free](screenshots/all_slots_free.png)

### One Slot Occupied
![One Slot Occupied](screenshots/one_slot_occupied.png)

### Two Slots Occupied
![Two Slots Occupied](screenshots/two_slots_occupied.png)

### Three Slots Occupied
![Three Slots Occupied](screenshots/three_slots_occuiped.png)

### Parking Full
![Parking Full](screenshots/parking_full.png)

### Threshold Test
![Threshold Test](screenshots/threshold_test.png)

---

# Results

The implemented parking-management logic successfully demonstrates:

Ultrasonic distance-based slot detection

Multiple parking slot monitoring

FREE/OCCUPIED classification

Available slot calculation

Occupied slot calculation

LED status logic

LCD status logic

Parking-full detection

Buzzer alert logic

Optional gate-control logic

Threshold testing

Software-based virtual simulation


The system was successfully compiled using Arduino IDE and validated through VS Code software simulation.

---

# Limitations

Physical hardware testing was not performed.

Wokwi/Tinkercad hardware simulation was not used.

Ultrasonic sensor noise was not measured using a physical sensor.

Actual vehicle detection performance may differ from software simulation.

LCD/OLED and LED outputs were represented through simulation logic rather than physical components.

Servo gate operation was implemented as control logic rather than physical movement.

Real-world environmental factors such as sensor angle, temperature, reflections, and vehicle shape were not experimentally evaluated.

---

# Future Improvements

The system can be extended with:

ESP32-based Wi-Fi connectivity

Real-time cloud parking dashboard

Mobile application

Web-based parking monitoring

RFID-based vehicle identification

Automatic number plate recognition

Real-time parking reservation

IoT cloud integration

Database-based parking records

Multiple parking zones

Entry/exit vehicle counting

Real servo barrier implementation

Physical LCD/OLED integration

Real-time notifications

Parking analytics

Smart-city integration

---

# Learning Outcomes

Through this project, the following skills were developed:

Arduino programming

Embedded C programming concepts

GPIO interfacing

Ultrasonic sensor interfacing

Distance measurement

Threshold-based decision making

State management

Multiple sensor integration

LED control

Buzzer control

LCD/OLED interfacing concepts

Servo control concepts

Serial communication

Embedded system architecture

Software-based simulation

Testing and calibration concepts

GitHub project documentation

Technical proof-of-work creation

---

# Author

Saloni Keshkar

Electronics and Communication Engineering Student

---

# License

This project is created for educational, academic, and portfolio purposes.

---