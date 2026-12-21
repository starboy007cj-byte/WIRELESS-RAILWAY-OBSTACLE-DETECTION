# Wired Railway Obstacle Detection and Automatic Train Stop Model

An educational railway-model prototype built around **one Arduino Nano**. An HC-SR04 ultrasonic sensor detects an object in front of the model. The Nano controls the train-model DC motor through an L298N motor driver, displays status on a 16×2 I2C LCD, and accepts a manual stop-button input.

> **Safety notice:** This is a classroom/model demonstration only. It is not railway signalling equipment and must never be connected to, tested on, or used to control a real train or railway system.

## How It Works

1. The HC-SR04 measures the distance in front of the model.
2. If the reading is above the configured 20 cm threshold, the model motor runs and the LCD displays **NO WARNING**.
3. If an obstacle is detected at or within 20 cm, the motor stops and the LCD displays **WARNING**.
4. Pressing the emergency-stop button stops the model motor and displays **EMERGENCY STOP**.
5. If the ultrasonic sensor returns no echo, the code treats the reading as unknown and stops the model motor.

## Hardware

- Arduino Nano (single controller)
- HC-SR04 ultrasonic sensor
- L298N motor driver
- DC motor / train motor
- 16×2 I2C LCD
- Push button
- Suitable motor power supply and connecting wires

## Repository Structure

- `Arduino_Code/` — complete Arduino Nano sketch.
- `Train_Unit/` — Nano controller explanation and assumed pin map.
- `Track_Unit/` — updated wired-prototype description.
- `Circuit_Diagrams/` — circuit diagram notes.
- `Hardware_Components/` — component list and wiring assumptions.
- `Images/` — prototype photographs.
- `Documentation/` — project explanation and test checklist.

## Initial Pin Map

| Component | Nano pin |
|---|---|
| HC-SR04 TRIG | D2 |
| HC-SR04 ECHO | D3 |
| Emergency button | D4 to GND |
| L298N ENA | D5 |
| L298N IN1 | D6 |
| L298N IN2 | D7 |
| I2C LCD SDA | A4 |
| I2C LCD SCL | A5 |

**Important:** This is a proposed pin map for the example sketch. It cannot be confirmed from the photograph alone. Verify the actual wires before uploading or powering the circuit. The sketch assumes an I2C LCD address of 0x27; some modules use 0x3F.

## Uploading the Code

Open `Arduino_Code/Railway_Obstacle_Detection.ino` in Arduino IDE, select **Arduino Nano**, select the correct processor/bootloader option for your board, choose its COM port, and upload. Install a compatible `LiquidCrystal_I2C` library first.

## Power Notes

- Never connect the motor directly to an Arduino I/O pin.
- Power the motor through the L298N using a suitable motor supply.
- Connect the Nano GND and L298N GND together.
- Check the L298N ENA jumper before using PWM.
- Confirm all voltage levels and connections before powering the circuit.

## Safety and Limitations

This is a model demonstration, not a certified railway safety system. The ultrasonic sensor can miss objects or return invalid readings. The software push button is not a certified emergency-stop circuit. Never use this project on real railway infrastructure.
