#include "sorting_algorithms.h"
#include "raylib.h"
#include "render.h"
#include <vector>


int main(){
    std::vector<int> randomArray{2, 5, 6, 1, 3, 7, 8, 4};

    InitWindow(2000, 1500, "Sorting Algorithm Visualizer");
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);
        drawBars(randomArray);
        EndDrawing();
    }
    CloseWindow();
}