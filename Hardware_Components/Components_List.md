# Hardware Components — Wired Nano Version

| Component | Purpose |
|---|---|
| Arduino Nano | Main controller |
| HC-SR04 ultrasonic sensor | Detects objects in front of the model |
| L298N motor driver | Drives the model DC motor |
| DC motor / train motor | Moves the train model |
| 16×2 I2C LCD | Displays status and warnings |
| Push button | User-operated model stop input |
| Suitable motor battery/supply | Supplies the motor driver and motor |
| Jumper wires | Connections |

## Assumed pin map used by the example sketch

| Signal | Nano pin |
|---|---|
| HC-SR04 TRIG | D2 |
| HC-SR04 ECHO | D3 |
| Button | D4 to GND |
| L298N ENA | D5 |
| L298N IN1 | D6 |
| L298N IN2 | D7 |
| LCD SDA | A4 |
| LCD SCL | A5 |

These are proposed software assignments and must be verified against the actual circuit.

## Power and wiring cautions

- Do not power the DC motor from an Arduino Nano I/O pin.
- Use a suitable motor supply connected to the L298N motor-power input.
- Connect Nano GND and L298N GND together.
- Check the L298N ENA jumper arrangement before using PWM on ENA.
- Check the LCD backpack voltage and I2C address. The sketch defaults to 0x27; some modules use 0x3F.
- Verify the wiring and supply polarity before powering the circuit.