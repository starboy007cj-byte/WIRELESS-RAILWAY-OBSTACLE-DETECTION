# Wired Prototype — No Separate Track Unit

The project has been changed to a **single Arduino Nano with wired components**, based on the current prototype photograph. There is no separate Arduino Uno track unit and no nRF24L01 wireless link in this version.

The ultrasonic sensor, emergency-stop push button, LCD and L298N motor driver are connected to the same Nano. See `Arduino_Code/Railway_Obstacle_Detection.ino` and `Train_Unit/README.md` for the current design.