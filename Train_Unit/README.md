# Train Unit — Arduino Nano

## Purpose
The train unit receives the wireless track status, updates the 16×2 LCD, and controls the DC motor of the model through an L298N driver.

## Intended Behaviour
| Received status | Model motor | LCD |
| --- | --- | --- |
| CLEAR / ON | Enabled | NO WARNING |
| OBSTACLE / OFF | Disabled | WARNING |

## Hardware
- Arduino Nano
- nRF24L01 transceiver
- 16×2 LCD
- L298N motor driver
- DC motor for the model
- Suitable motor and logic power supplies

## Files
The verified Arduino sketch and final pin map will be added here after testing.

## Communication-loss behaviour
The final code must include a defined timeout for missing or stale radio messages. For this educational model, the safe demonstration behaviour should be to stop the model motor and show a communication warning when valid status updates are no longer received.
