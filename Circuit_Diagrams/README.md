# Circuit Diagram — Wired Nano Version

The current version uses one Arduino Nano. Create one complete wiring diagram showing:

- HC-SR04 ultrasonic sensor connected to the Nano.
- Push button connected as an active-low input.
- 16×2 I2C LCD connected to the Nano.
- L298N driver connected to the Nano and the model DC motor.
- Separate motor power supply and the required common ground.

## Proposed pin map

| Component signal | Nano pin |
|---|---|
| HC-SR04 TRIG | D2 |
| HC-SR04 ECHO | D3 |
| Push button | D4 to GND |
| L298N ENA | D5 |
| L298N IN1 | D6 |
| L298N IN2 | D7 |
| I2C LCD SDA | A4 |
| I2C LCD SCL | A5 |

These are the example sketch's assumed connections, not confirmed wiring from the photograph. Check the actual board, LCD interface and L298N module before finalizing the diagram.