/*
  Wired Railway Obstacle Detection - Arduino Nano
  Educational train-model prototype only.

  Assumed pin mapping (verify against your actual wiring):
    HC-SR04 TRIG -> D2
    HC-SR04 ECHO -> D3
    Emergency-stop push button -> D4 and GND (INPUT_PULLUP)
    L298N ENA -> D5 (remove ENA jumper if using PWM)
    L298N IN1 -> D6
    L298N IN2 -> D7
    I2C LCD SDA -> A4, SCL -> A5

  LCD library: LiquidCrystal_I2C
  Default LCD address: 0x27 (change to 0x3F if your module uses that address).

  Behaviour:
    Clear distance (> 20 cm): motor runs, LCD "NO WARNING"
    Obstacle (<= 20 cm): motor stops, LCD "WARNING"
    Emergency button pressed: motor stops, LCD "EMERGENCY STOP"

  The emergency button here is a software input for a model only. It is
  not a certified or hardware safety stop. Never use this project on a real train.
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const byte TRIG_PIN = 2;
const byte ECHO_PIN = 3;
const byte EMERGENCY_BUTTON_PIN = 4;

const byte MOTOR_ENA_PIN = 5;
const byte MOTOR_IN1_PIN = 6;
const byte MOTOR_IN2_PIN = 7;

const float OBSTACLE_LIMIT_CM = 20.0;
const unsigned long ECHO_TIMEOUT_US = 30000UL;
const unsigned long SENSOR_INTERVAL_MS = 100;

LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned long lastSensorRead = 0;
float distanceCm = -1.0;

void stopMotor() {
  analogWrite(MOTOR_ENA_PIN, 0);
  digitalWrite(MOTOR_IN1_PIN, LOW);
  digitalWrite(MOTOR_IN2_PIN, LOW);
}

void runMotor() {
  // One fixed direction. Swap HIGH/LOW if your model moves the wrong way.
  digitalWrite(MOTOR_IN1_PIN, HIGH);
  digitalWrite(MOTOR_IN2_PIN, LOW);
  analogWrite(MOTOR_ENA_PIN, 180); // PWM speed: 0 to 255
}

float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(3);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);

  // No echo is treated as an unsafe/unknown reading: stop the model.
  if (duration == 0) {
    return -1.0;
  }

  return (duration * 0.0343) / 2.0;
}

void showMessage(const char *line1, const char *line2) {
  lcd.setCursor(0, 0);
  lcd.print("                ");
  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 0);
  lcd.print(line1);
  lcd.setCursor(0, 1);
  lcd.print(line2);
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(EMERGENCY_BUTTON_PIN, INPUT_PULLUP);

  pinMode(MOTOR_ENA_PIN, OUTPUT);
  pinMode(MOTOR_IN1_PIN, OUTPUT);
  pinMode(MOTOR_IN2_PIN, OUTPUT);

  stopMotor();

  lcd.init();
  lcd.backlight();
  showMessage("RAILWAY MODEL", "Starting...");
  delay(1200);

  Serial.begin(9600);
}

void loop() {
  // Button is active LOW because INPUT_PULLUP is used.
  bool emergencyPressed = (digitalRead(EMERGENCY_BUTTON_PIN) == LOW);

  if (emergencyPressed) {
    stopMotor();
    showMessage("EMERGENCY STOP", "Motor stopped");
    delay(50);
    return;
  }

  unsigned long now = millis();
  if (now - lastSensorRead >= SENSOR_INTERVAL_MS) {
    lastSensorRead = now;
    distanceCm = readDistanceCm();
  }

  if (distanceCm < 0.0) {
    stopMotor();
    showMessage("SENSOR WARNING", "No echo - STOP");
  } else if (distanceCm <= OBSTACLE_LIMIT_CM) {
    stopMotor();
    showMessage("WARNING", "Obstacle detected");
  } else {
    runMotor();
    showMessage("NO WARNING", "Track clear");
  }

  Serial.print("Distance (cm): ");
  Serial.println(distanceCm);
  delay(50);
}
