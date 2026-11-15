#include "sorting_algorithms.h"
#include "raylib.h"
#include "render.h"
#include "player.h"
#include <vector>
#include <bits/stdc++.h>

int main(){
    std::vector<int> randomArray{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30};
    std::vector<int> randomArray2{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::random_shuffle(randomArray2.begin(), randomArray2.end());

    std::vector<int> workArray = randomArray2;
    std::vector<Step> steps{};

     bubbleSort(workArray, steps);
    // selectionSort(workArray, steps);
    // quickSort(workArray, steps, 0, workArray.size() - 1);

    Player player;
    player.reset(randomArray2, steps);
    player.setSpeed(0.05f);

    InitWindow(2000, 1500, "Sorting Algorithm Visualizer");
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        player.update();

        BeginDrawing();

        ClearBackground(BLACK);

        //DrawText(TextFormat("xxx Sort"), 20, 500, 50, RAYWHITE);

        drawCircles(player.values(), player.lastStep());

        EndDrawing();
    }
    CloseWindow();
}