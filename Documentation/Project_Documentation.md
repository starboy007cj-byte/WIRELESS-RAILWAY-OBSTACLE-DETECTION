# Project Documentation

## 1. Aim
To develop an educational model that detects an obstacle on a model railway track and wirelessly commands a model train to stop.

## 2. Problem Statement
A model train may continue moving when an object is present on the track. This prototype explores a basic sensor-based warning and wireless motor-control approach.

## 3. Proposed System
An Arduino Uno reads a track-side obstacle sensor and transmits the track status through an nRF24L01 module. An Arduino Nano receives the status, displays it on a 16×2 LCD, and controls the model DC motor through an L298N driver.

## 4. Expected Operation
- Clear track status: model motor enabled; LCD displays **NO WARNING**.
- Obstacle status: model motor disabled; LCD displays **WARNING**.
- Communication timeout: model motor disabled; LCD displays a communication warning (to be implemented and tested).

## 5. Testing Plan
- Verify sensor output independently.
- Verify wireless communication between the two boards.
- Verify LCD status messages.
- Verify motor-driver control with the model motor.
- Test obstacle and clear transitions.
- Test loss of radio communication and confirm the model stops.
- Record observations, limitations and repeatability.

## 6. Results
Add measured and observed results after hardware testing. Do not claim successful tests until they have been performed.

## 7. Limitations and Safety
This is a small educational model only. Sensor performance, radio reliability, power interruption, electromagnetic interference and mechanical stopping distance limit the prototype. It is not suitable for real railway use and must not be connected to railway infrastructure.
