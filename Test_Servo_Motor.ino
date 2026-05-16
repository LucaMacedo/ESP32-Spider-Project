#include <ESP32Servo.h>

Servo myServo;
int servoPin = 18;
void setup() {
  // put your setup code here, to run once:
  myServo.attach(servoPin); // Define pin number
  //myServo.write(90); // rotation in degrees written once
  Serial.begin(115200); // Define baude rate
}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available()){
    int angle = Serial.parseInt();
    myServo.write(angle);
  }
  delay(20);
}
