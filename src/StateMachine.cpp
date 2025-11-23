#include "stateMachine.h"
#include <Arduino.h>

static States_Diagram currentState = STATE_IDLE;

States_Diagram getState() {
    return currentState;
}

void changeState(States_Diagram newState) {
    currentState = newState;

    Serial.print("STATE:  ");
    Serial.println(newState);
}

void updateState() {
    switch (currentState) {
        case STATE_IDLE:
            break;

        case STATE_ROTATE:
            break;

        case STATE_DETECT:
            break;

        case STATE_APPROACH:
            break;

        case STATE_GRAB:
            break;

        case STATE_MOVE:
            break;
    }
}


