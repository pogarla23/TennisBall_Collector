// #include <SPI.h>
// #include <../lib/Pixy2/Pixy2.h>

// #include "pixy_cam.h"
// #include "config.h"

// Pixy2 pixy;

// #define X_CENTER        ((PIXY_MAX_X-PIXY_MIN_X)/2)       
// #define Y_CENTER        ((PIXY_MAX_Y-PIXY_MIN_Y)/2)

// class ServoLoop {
// public:
//     ServoLoop(int32_t pgain, int32_t dgain)
//         : m_pos(1500), m_pgain(pgain), m_dgain(dgain), m_prevError(0x80000000L) {}
//     void update(int32_t error) {
//         if (m_prevError != 0x80000000L) {
//             long vel = (error*m_pgain + (error-m_prevError)*m_dgain)>>10;
//             m_pos += vel;
//             if (m_pos > 2000) m_pos = 2000;
//             if (m_pos < 1000) m_pos = 1000;
//         }
//         m_prevError = error;
//     }
//     int32_t m_pos;
// private:
//     int32_t m_prevError;
//     int32_t m_pgain;
//     int32_t m_dgain;
// };

// ServoLoop tiltLoop(500,700);

// void initPixy() {
//     Serial.begin(115200);
//     pinMode(LEFT_LED, OUTPUT);
//     pinMode(RIGHT_LED, OUTPUT);
//     pixy.init();
// }

// bool 


// // Detects ball and returns true if found
// bool detectBall(int &x, int &y, int &width) {
//     pixy.ccc.getBlocks();

//     if (pixy.ccc.numBlocks) {

//         for (int i = 0; i < pixy.ccc.numBlocks; i++) {
//             if (pixy.ccc.blocks[i].m_signature == 1) {

//                 x = pixy.ccc.blocks[i].m_x;
//                 y = pixy.ccc.blocks[i].m_y;
//                 width = pixy.ccc.blocks[i].m_width;


//                 int tiltError = y - CENTER_Y;
//                 tiltLoop.update(tiltError);
//                 pixy.setServos(1500, tiltLoop.m_pos);


//                 // LED feedback
//                 if (x < CENTER_X-TOLERANCE){
//                     setLEDs(true,false);
//                 }else if (x > CENTER_X+TOLERANCE){
//                     setLEDs(false,true);
//                 }else{
//                     setLEDs(true,true);
//                 } 

//                 return true;
//             }
//         }
//     }
//     setLEDs(false,false);
//     return false;
// }

// void setLEDs(bool left, bool right) {
//     if (left && right){
//         digitalWrite(LEFT_LED, HIGH);
//         digitalWrite(RIGHT_LED, HIGH); 
//     }else if (left && !right){
//         digitalWrite(LEFT_LED, HIGH);
//         digitalWrite(RIGHT_LED, LOW);
//     }else if (!left && right){
//         digitalWrite(LEFT_LED, LOW);
//         digitalWrite(RIGHT_LED, HIGH);
//     }else{
//         digitalWrite(LEFT_LED, LOW);
//         digitalWrite(RIGHT_LED, LOW);
//     }
// }