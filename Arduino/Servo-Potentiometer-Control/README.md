# Servo Potentiometer Control

Controls a servo motor angle (0°–180°) in real time using a potentiometer on an Arduino Uno, with deadband filtering to prevent jitter and Serial telemetry (9600 baud).

## Wiring
- Potentiometer `VCC` → Arduino `5V`
- Potentiometer `GND` → Arduino `GND`
- Potentiometer `SIG` → Arduino `A0`
- Servo `V+` → Arduino `5V`
- Servo `GND` → Arduino `GND`
- Servo `PWM` → Arduino `D9`
