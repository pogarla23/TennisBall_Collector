#ifndef MOVEMENT_H
#define MOVEMENT_H

void goTo(float currentX, float currentY, float targetX, float targetY);
void rotate180(bool clockwise);
void turnDeg(float degrees);

void goF(int speed);
void stopWheels();
void stopFor(int ms);
void goDistM(float meters);

void turn(int speed);
void turnDeg(float degrees);

void openClaw();
void closeClaw();

//Just in case
void forward(int time);
void backward(int time);
void rotate_left(int time);
void rotate_right(int time);

#endif