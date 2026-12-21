# Track Unit — Arduino Uno

## Purpose
The track unit reads the obstacle-detection sensor and transmits the track status using an nRF24L01 module.

## Intended Status
- Track clear: transmit **CLEAR / ON**.
- Obstacle detected: transmit **OBSTACLE / OFF**.

## Hardware
- Arduino Uno
- Obstacle-detection sensor (exact model to be confirmed)
- nRF24L01 transceiver
- Suitable regulated 3.3 V supply and local decoupling capacitor

## Files
The verified Arduino sketch and final pin map will be added here after testing.

## Notes
The nRF24L01 operates at 3.3 V. Do not connect its VCC pin to 5 V. Document and test the sensor's actual output type and logic before connecting it to the Uno.
