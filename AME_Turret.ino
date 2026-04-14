#include <Servo.h>

Servo servoX;
Servo servoY;

//Need to set pins later
int SERVO_X_PIN = 0; 
int SERVO_Y_PIN = 0;

void setup() {
  servoX.attach(SERVO_X_PIN);
  servoY.attach(SERVO_Y_PIN);

  Serial.begin(9600);
}

double[2] getTurretPos() {
  return {servoX.read(), servoY.read()};
}

void setTurretPos(double xPos, double yPos) {
  servoX.write(xPos);
  servoY.write(yPos);
}

void loop() {
  Serial.println("Testing Turret Movement...")

  Serial.print("Enter in the desired X position: ")
  while (Serial.available() == 0) {}
  double xPosReqest = Serial.parseFloat();

  Serial.print("Enter in the desired Y position: ")
  while (Serial.available() == 0) {}
  double yPosReqest = Serial.parseFloat();
  
  Serial.print("Moving turret to (")
  Serial.print(xPosRequest);
  Serial.print(", ");
  Serial.print(yPosRequest);
  Serial.print(")!\n");

  setTurretPos(xPosRequest, yPosRequest);

  double[2] accTurretPos = getTurretPos();
  Serial.print("Turret stopped at (")
  Serial.print(accTurretPos[0]);
  Serial.print(", ");
  Serial.print(accTurretPos[1]);
  Serial.print(")!\n");
}
