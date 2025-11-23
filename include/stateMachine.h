#pragma once

enum States_Diagram {
    STATE_IDLE,
    STATE_ROTATE,
    STATE_DETECT,
    STATE_APPROACH,
    STATE_GRAB,
    STATE_MOVE
};

States_Diagram getState();

void changeState(States_Diagram newState);
void updateState();