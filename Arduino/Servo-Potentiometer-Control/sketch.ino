#include <Servo.h>

const int POT_PIN = A0;
const int SERVO_PIN = 9;
const int DEADBAND_DEG = 2;

Servo myServo;
int lastAngle = -1;

void setup() {
  myServo.attach(SERVO_PIN);
  Serial.begin(9600);
}

void loop() {
  int rawValue = analogRead(POT_PIN);
  int angle = map(rawValue, 0, 1023, 0, 180);

  if (abs(angle - lastAngle) >= DEADBAND_DEG) {
    myServo.write(angle);
    lastAngle = angle;

    Serial.print("ADC: ");
    Serial.print(rawValue);
    Serial.print(" -> Servo Angle: ");
    Serial.print(angle);
    Serial.println(" deg");
  }

  delay(20);
}
