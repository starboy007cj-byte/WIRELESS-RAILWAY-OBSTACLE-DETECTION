# Wireless Railway Obstacle Detection and Automatic Train Stop Prototype

An educational wireless railway-safety prototype built with **Arduino Uno**, **Arduino Nano**, and **nRF24L01** radio modules. A track-side sensor detects an obstacle and sends a wireless status message to a train model. The train-side controller displays the warning on a 16×2 LCD and controls the model's DC motor through an L298N driver.

> **Safety notice:** This is a classroom/model demonstration only. It is not railway signalling equipment and must never be connected to, tested on, or used to control a real train or railway system. Real railway protection requires certified equipment, fail-safe engineering, and approval by railway authorities.

## How It Works

### Track Unit — Arduino Uno
1. Reads the obstacle-detection sensor.
2. When the track is clear, sends the **CLEAR / ON** status wirelessly.
3. When an obstacle is detected, sends the **OBSTACLE / OFF** status wirelessly.

### Train Unit — Arduino Nano
1. Receives the status through its nRF24L01 module.
2. For **CLEAR / ON**, enables the model motor through the L298N and displays **NO WARNING**.
3. For **OBSTACLE / OFF**, disables the model motor and displays **WARNING**.

The wireless link uses nRF24L01 modules. The final implementation should also define what the train model does if communication is lost or a message becomes stale; do not assume that a missing message means the track is clear.

## Main Hardware

### Track Unit
- Arduino Uno
- Obstacle-detection sensor (final model to be documented)
- nRF24L01 wireless transceiver
- Regulated 3.3 V supply suitable for the radio module
- Decoupling capacitor near the nRF24L01 power pins
- Connecting wires

### Train Unit
- Arduino Nano
- nRF24L01 wireless transceiver
- 16×2 LCD
- L298N motor driver
- DC motor for the train model
- Suitable battery / power supply
- Connecting wires

## Repository Structure

- `Track_Unit/` — track-side sensor and wireless transmitter documentation/code.
- `Train_Unit/` — receiver, LCD and model-motor control documentation/code.
- `Circuit_Diagrams/` — wiring diagrams for both units.
- `Hardware_Components/` — component list and notes.
- `Images/` — prototype photographs and demonstration images.
- `Documentation/` — project explanation, testing and results.

## Development Status

This repository is the project documentation and code workspace. Arduino source files, verified pin connections, circuit diagrams, photographs and test results will be added after the hardware and code are finalized. No unverified pin mapping is assumed here.

## Important Hardware Note

The nRF24L01 is a 3.3 V device. Do not power it from a 5 V supply. Use a stable, suitable 3.3 V supply and place the decoupling capacitor close to the module. Check the exact module variant and board connections before powering the circuit.

## Project Scope

The prototype demonstrates:
- Track-side obstacle status detection.
- Wireless status communication between two microcontrollers.
- LCD warning indication.
- Automatic stopping and restarting of a small train model.

It does not demonstrate a certified or reliable real-world railway protection system.
