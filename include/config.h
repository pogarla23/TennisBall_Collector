#pragma once

//grid 
#define GRID_ROWS 5  
#define GRID_COLS 4  

#define COURT_LENGTH 11
#define COURT_WIDTH 7

// Servo pins
#define LEFT_PIN 12
#define RIGHT_PIN 13
#define CLAW_PIN 11

// LEDs
#define LEFT_LED 5
#define RIGHT_LED 7

//ULTRASONIC PINS
#define TRIG_PIN 9
#define ECHO_PIN 2




//other stuff
#define ULTRA_MAX_D 810
#define ULTRA_MIN_D 0

// Motor speeds
#define MOTOR_STOP 1500
#define MOTOR_FORWARD_LEFT 1700
#define MOTOR_FORWARD_RIGHT 1300    

// Pixy2 settings
#define FRAME_X  316
#define FRAME_Y  208
#define CENTER_X  FRAME_X/2
#define CENTER_Y  FRAME_Y/2
#define TOLERANCE  20





#define PIXY_BUFFERSIZE  264        
#define FRAME_WIDTH      316
#define FRAME_HEIGHT     208
#define CLOSE_WIDTH      100
#define BALL_SIGNATURE   1

// Control parameters
#define MAX_SPEED        200
#define BASE_SPEED       150
#define Kp               0.5
#define DISTANCE_SETPOINT 100
#define SONAR_GAIN       1.0
#define CONTROL_INTERVAL_MS 100
#define OBSTACLE_DISTANCE_THRESHOLD 30
#define OBSTACLE_AVOIDANCE_TIME_MS 500
#define CLAW_OPEN_POS 500
#define CLAW_CLOSED_POS 2500
#define TURN_TIME_MS 300
#define MOVE_TIME_MS 500
#define ROTATE_TIME_MS 300
#define STOP_TIME_MS 200
#define SERVO_CENTER_POS 1500
#define SERVO_MIN_POS 1000
#define SERVO_MAX_POS 2000