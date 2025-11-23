#include <Arduino.h>
#include "ultrasonic.h"
#include "config.h"


float getDist(){
    digitalWrite(TRIG_PIN, LOW);  
    delayMicroseconds(2);  
    digitalWrite(TRIG_PIN, HIGH);  
    delayMicroseconds(10);  
    digitalWrite(TRIG_PIN, LOW);  

    float duration = pulseIn(ECHO_PIN, HIGH);
    float distance = (duration*.0343)/2;


    //SET constants for sonar max and min distance
    if (distance > ULTRA_MAX_D){ 
    distance = ULTRA_MAX_D;
    } 
    if (distance < ULTRA_MIN_D){
    distance = ULTRA_MIN_D;
    } 

    //Serial.print("Distance: ");  
	//Serial.println(distance); 
    delay(100);
    return distance;
}
