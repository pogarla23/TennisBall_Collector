#include "gridSearch.h"
#include "movement.h"
#include "pixy_cam.h"
#include <Arduino.h>
#include "config.h"


const float CELL_LENGTH = COURT_LENGTH/GRID_ROWS;
const float CELL_WIDTH  = COURT_WIDTH/GRID_COLS;

// void gridSearch() {
//     bool visited[GRID_ROWS][GRID_COLS] = {false};

//     struct Node { int row; int col; float x; float y; };
//     std::queue<Node> q;

//     q.push({0, 0, 0.0, 0.0});
//     visited[0][0] = true;

//     float currentX = 0.0;
//     float currentY = 0.0;

//     while (!q.empty()) {
//         Node n = q.front();
//         q.pop();

//         // Move to this cell
//         goTo(currentX, currentY, n.x, n.y);
//         currentX = n.x;
//         currentY = n.y;

//         // Optional: scan for ball
//         // if (scanForBall()) { ... }

//         // Push neighbors (up, right, down, left)
//         int dRow[] = {-1, 0, 1, 0};
//         int dCol[] = {0, 1, 0, -1};
//         for (int i = 0; i < 4; i++) {
//             int nr = n.row + dRow[i];
//             int nc = n.col + dCol[i];
//             if (nr >= 0 && nr < GRID_ROWS && nc >= 0 && nc < GRID_COLS && !visited[nr][nc]) {
//                 q.push({nr, nc, nc * CELL_WIDTH, nr * CELL_LENGTH});
//                 visited[nr][nc] = true;
//             }
//         }
//     }

//     rotate180(true);
    
// }


void ZigZag(){
    float currentX = 0.0;
    float currentY = 0.0;

    for (int row = 0; row < GRID_ROWS; row++) {
        bool leftToRight = (row % 2 == 0);

        for (int col = 0; col < GRID_COLS; col++) {
            float targetX = 0;
            float targetY = row * CELL_LENGTH;

            if (leftToRight){
                targetX = col*CELL_WIDTH;
            }else {
                targetX = (GRID_COLS - 1 - col) * CELL_WIDTH;
            }
 
            goTo(currentX, currentY, targetX, targetY);

            currentX = targetX;
            currentY = targetY;
                // IMPLEMENT PIXY STUFF

        }
    }
    rotate180(true);

}

// void Spiral(){
// float currentX = 0.0;
//     float currentY = 0.0;

//     int top = 0;
//     int bottom = GRID_ROWS - 1;
//     int left = 0;
//     int right = GRID_COLS - 1;

//     while (top <= bottom && left <= right) {
//         for (int col = left; col <= right; col++) {
//             float targetX = col * CELL_WIDTH;
//             float targetY = top * CELL_LENGTH;
//             goTo(currentX, currentY, targetX, targetY);
//             currentX = targetX;
//             currentY = targetY;
//         }
//         top++;

//         for (int row = top; row <= bottom; row++) {
//             float targetX = right * CELL_WIDTH;
//             float targetY = row * CELL_LENGTH;
//             goTo(currentX, currentY, targetX, targetY);
//             currentX = targetX;
//             currentY = targetY;
//         }
//         right--;

//         if (top <= bottom) {
//             for (int col = right; col >= left; col--) {
//                 float targetX = col * CELL_WIDTH;
//                 float targetY = bottom * CELL_LENGTH;
//                 goTo(currentX, currentY, targetX, targetY);
//                 currentX = targetX;
//                 currentY = targetY;
//             }
//             bottom--;
//         }
//         if (left <= right) {
//             for (int row = bottom; row >= top; row--) {
//                 float targetX = left * CELL_WIDTH;
//                 float targetY = row * CELL_LENGTH;
//                 goTo(currentX, currentY, targetX, targetY);
//                 currentX = targetX;
//                 currentY = targetY;
//             }
//             left++;
//         }

// }
