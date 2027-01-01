# Ultrasonic Distance Sensor Alert

Measures distance using an HC-SR04 ultrasonic sensor on an Arduino Uno, logs readings over Serial (9600 baud), and lights a warning LED when an object is within 20 cm.

## Wiring
- HC-SR04 `VCC` → Arduino `5V`
- HC-SR04 `GND` → Arduino `GND`
- HC-SR04 `TRIG` → Arduino `D9`
- HC-SR04 `ECHO` → Arduino `D10`
- LED anode → 220 Ω resistor → Arduino `D7`
- LED cathode → Arduino `GND`
