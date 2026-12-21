# Hardware Components List

## Track Unit
| Component | Quantity | Notes |
| --- | ---: | --- |
| Arduino Uno | 1 | Track-side controller |
| Obstacle-detection sensor | 1 | Exact model to be confirmed |
| nRF24L01 | 1 | 2.4 GHz wireless transceiver |
| Regulated 3.3 V supply | 1 | Must suit the radio module's current requirements |
| Decoupling capacitor | 1 | Place close to nRF24L01 supply pins |

## Train Unit
| Component | Quantity | Notes |
| --- | ---: | --- |
| Arduino Nano | 1 | Train-model controller |
| nRF24L01 | 1 | Matching wireless transceiver |
| 16×2 LCD | 1 | Warning/status display |
| L298N motor driver | 1 | Drives the model DC motor |
| DC motor | 1 | Train model only |
| Suitable battery / power supply | As required | Confirm voltage and current ratings |

## Wiring and Power Notes
- nRF24L01 modules require 3.3 V; never connect VCC to 5 V.
- Use a stable supply and local decoupling for each radio module.
- Check the LCD interface type and exact board pinout before wiring.
- Keep motor power within the L298N and motor ratings.
- Document the final tested pin assignments in the circuit diagrams.
