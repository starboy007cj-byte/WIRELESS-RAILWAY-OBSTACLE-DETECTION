# Arduino Nano Controller — Wired Version

The current prototype uses **one Arduino Nano**. It does not use an Arduino Uno or nRF24L01 modules.

The Nano:
1. Measures distance using an HC-SR04 ultrasonic sensor.
2. Stops the model motor when an obstacle is within the configured threshold.
3. Stops the model motor when the emergency push button is pressed.
4. Shows the current state on a 16×2 I2C LCD.
5. Drives the DC motor through an L298N motor driver.

See `../Arduino_Code/Railway_Obstacle_Detection.ino` for the complete program.

## Assumed pin map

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

These are proposed assignments for the example code, not verified connections from the photograph. Confirm them against your actual wiring.

## Operation

- Clear distance above 20 cm: motor runs; LCD shows **NO WARNING**.
- Obstacle at or below 20 cm: motor stops; LCD shows **WARNING**.
- Emergency button pressed: motor stops; LCD shows **EMERGENCY STOP**.
- No ultrasonic echo: motor stops and the LCD shows a sensor warning.

The push button is a software input for the model only, not a certified emergency-stop system.