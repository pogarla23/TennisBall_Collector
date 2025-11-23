// #include <Arduino.h>

// void setup() {
//     Serial.begin(9600);
//     while (!Serial) {
//     }

//     Serial.println("Serial monitor is working!");
// }

// void loop() {
//     static int counter = 0;

//     // Print a message every second
//     Serial.print("Loop count: ");
//     Serial.println(counter);
//     counter++;

//     delay(1000); // wait 1 second
// }

#include <Arduino.h>
#include <Servo.h>
#include <Pixy2.h>

#include "config.h"
#include "movement.h"
#include "ultrasonic.h"
#include "gridSearch.h"
#include "pixy_cam.h"

Pixy2 pixy;
Servo Left;
Servo Right;
Servo Claw;


void setup() {
    Serial.begin(9600);

    Left.attach(LEFT_PIN);
    Right.attach(RIGHT_PIN);
    Claw.attach(CLAW_PIN);
    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN,INPUT);

    openClaw();
   // goTo(0, 0, 2, 3);

    //ZigZag();

    delay(1000);
}



void loop() {

  
  float distance = getDist();
  if (distance <= 50){
    float distancel = distance / 100 ;
    stopFor(500);
    Serial.print("distancell: ");
    Serial.println(distance);
    goDistM(distancel - 0.05);
    stopFor(500);
    closeClaw();
    delay(1000);
    //flag = 1; 
    // turnDeg(180);
    // delay(500);
    // goDistM(3);
    // openClaw();
    // delay(500);
    turnDeg(180);
    goF(2000);
    delay(1000);
  }else{
     goF(2000);
  }
  getDist();

  delay(100);
  
}