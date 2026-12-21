# Project Documentation — Wired Railway Obstacle Detection Model

## 1. Aim
To build an educational model that detects an object in front of a model train and stops its motor.

## 2. System Architecture
A single Arduino Nano reads an HC-SR04 ultrasonic sensor and an emergency-stop push button. It controls the model DC motor through an L298N driver and displays the state on a 16×2 I2C LCD.

**HC-SR04 + push button → Arduino Nano → L298N → model motor**

The LCD is also connected to the Nano. This version is wired; it does not use an Arduino Uno or nRF24L01 radio modules.

## 3. Intended Behaviour

| Condition | Motor | LCD |
|---|---|---|
| Valid distance above 20 cm | Runs | NO WARNING / Track clear |
| Obstacle at or below 20 cm | Stops | WARNING / Obstacle detected |
| Emergency button pressed | Stops | EMERGENCY STOP |
| No ultrasonic echo | Stops | SENSOR WARNING |

## 4. Software
The initial Arduino sketch is in `Arduino_Code/Railway_Obstacle_Detection.ino`. The pin map and assumptions are documented in `Train_Unit/README.md`. These assignments must be checked against the actual wiring.

## 5. Testing Checklist
1. Test the LCD and confirm its I2C address.
2. Test ultrasonic readings with the motor disconnected.
3. Test the L298N and motor separately with the model safely supported.
4. Test obstacle-stop behaviour at different distances.
5. Test the push button and confirm it stops the model motor.
6. Test the no-echo condition and confirm the motor remains stopped.
7. Record the actual wiring, observations and any changes to the pin map.

## 6. Limitations and Safety
This is a classroom demonstration using a small model. The ultrasonic sensor can miss objects or produce invalid readings. The software push button is not a certified emergency-stop circuit. Never connect this prototype to or use it to control a real train, railway track or railway infrastructure.