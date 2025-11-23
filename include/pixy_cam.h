// int8_t changeProg(const char *prog)
// changeProg() instructs Pixy2 to switch programs. It takes a string argument that indicates the name of the program. The argument can be a partial string of the program name as long as it is unique with respect to the other program names. It returns an error value (<0) if it fails and 0 (PIXY_RESULT_OK) if it succeeds.


// nt8_t setServos(uint16_t s0, uint16_t s1)
// setServos() sets the servo positions of servos plugged into Pixy2's two RC servo connectors. The servo values range between PIXY_RCS_MIN_POS (0) and PIXY_RCS_MAX_POS (1000). It returns an error value (<0) if it fails and 0 (PIXY_RESULT_OK) if it succeeds.



// int8_t setCameraBrightness(uint8_t brightness)
// setCameraBrightness() sets the relative exposure level of Pixy2's image sensor. Higher values result in a brighter (more exposed) image. It returns an error value (<0) if it fails and 0 (PIXY_RESULT_OK) if it succeeds.


// int8_t getResolution()
// getResolution() gets the width and height of the frames used by the current program. After calling this function, the width and height can be found in the frameWidth and frameHeight member variables. Note, calling ch


// Pixy2CCC ccc
// This is an instance of the Color Connected Components object associated with the color_connected_components program


//  panOffset = (int32_t)pixy.frameWidth/2 - (int32_t)pixy.ccc.blocks[0].m_x;
//     tiltOffset = (int32_t)pixy.ccc.blocks[0].m_y - (int32_t)pixy.frameHeight/2;  
  
//     // update loops
//     panLoop.update(panOffset);
//     tiltLoop.update(tiltOffset);
  
//     // set pan and tilt servos  
//     pixy.setServos(panLoop.m_command, tiltLoop.m_command);


#pragma once
#include <Arduino.h>
#include <Pixy2.h>

// Externally visible Pixy2 object
extern Pixy2 pixy;

// Function declarations
void initPixy();
bool detectBall(int &x, int &y, int &width);
void setLEDs(bool left, bool right);