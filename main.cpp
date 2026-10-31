#include "sorting_algorithms.h"
#include "raylib.h"
#include "render.h"
#include "player.h"
#include <vector>


int main(){
    std::vector<int> randomArray{2, 11, 5, 6, 9, 1, 13, 3, 12, 15, 7, 8, 4, 10, 14};
    std::vector<int> workArray = randomArray;
    std::vector<Step> steps{};

    bubbleSort(workArray, steps);

    Player player;
    player.reset(randomArray, steps);
    player.setSpeed(0.8f);

    InitWindow(2000, 1500, "Sorting Algorithm Visualizer");
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        player.update();

        BeginDrawing();
        ClearBackground(BLACK);
        drawGradient(player.values(), player.lastStep());
        EndDrawing();
    }
    CloseWindow();
}