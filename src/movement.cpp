#include <Arduino.h>
#include <Servo.h>
#include "movement.h"
#include "config.h"

extern Servo Left;
extern Servo Right;
extern Servo Claw;

const float CELL_LENGTH = COURT_LENGTH/GRID_ROWS;
const float CELL_WIDTH  = COURT_WIDTH/GRID_COLS;

//STOPPING
void stopWheels(){
  Left.writeMicroseconds(1500);
  Right.writeMicroseconds(1500); 
}

void stopFor(int ms){
  stopWheels();
  delay(ms);
}


// MOVING X Y DISTANCE
void goDistM(float m){
  //travel speed = 0.151391 m/s
  // 0.151391
  //when goF(2000)
  float ts = 0.13;
  float time = (m/ts) * 1000;

  goF(2000);
  delay(time);
  stopWheels();
}

void goF(int i){
  Left.writeMicroseconds(i);
  int x = 3000 - (i - 375);
  Right.writeMicroseconds(x);
}


//TURNING   
void turn(int i){
  //note: +1500 is right
  //-1500 is left

  //asumes (1/137.191)s for 1deg
  Left.writeMicroseconds(i);
  int x = (i - 375);
  Right.writeMicroseconds(x);
}

void turnDeg(float degrees){
  float time = (degrees * (1/137.191)) * 1000;
  if(degrees > 0){
    turn(2000);
  } else {
    turn(1000);
  }
  delay(time);
  stopWheels();
}


//OPEN CLAW AND CLOSE CLAW
void closeClaw(){
  Claw.writeMicroseconds(2500);
}

void openClaw(){
  Claw.writeMicroseconds(500);
}

void goTo(float currentX, float currentY, float targetX, float targetY)
{
    // Compute grid differences
    float gridDX = targetX - currentX;
    float gridDY = targetY - currentY;

    // Convert grid steps to meters
    float dx = gridDX * CELL_WIDTH;
    float dy = gridDY * CELL_LENGTH;

     // Compute angle (robot initially faces +Y)
    float angleRad = atan2(dx, dy); // X first because +Y is forward
    float angleDeg = angleRad * 180.0 / PI;

    // Compute distance
    float distance = sqrt(dx*dx + dy*dy);

    // Turn and move
    turnDeg(angleDeg);
    goDistM(distance);
    //turn back to +Y once at point
    //turnDeg(-angleDeg);
}


void quarterCircle(float radius){
    float arcLength = (PI*radius)/2;
    float curve = arcLength/20;
    float angle = 90/20; 

    for (int i = 0; i < 20; i++) {
        goDistM(curve);    
        turnDeg(angle);
    }
}


void rotate180(bool clockwise = true) {
    if(clockwise) {
        turnDeg(180);   
    } else {
        turnDeg(-180);
    }
}