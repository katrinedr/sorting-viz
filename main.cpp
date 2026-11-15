#include "sorting_algorithms.h"
#include "raylib.h"
#include "render.h"
#include "player.h"
#include <vector>
#include <bits/stdc++.h>

struct Sorter {
    const std::string name;
    SortFn algorithm;
    Player player;

    void prepare(std::vector<int> originalArray){
        std::vector<int> workArray = originalArray;
        std::vector<Step> steps{};

        algorithm(workArray, steps);

        player.reset(originalArray, steps);
        player.setSpeed(0.05f);
    }
}

int main(){
    std::vector<int> randomArray{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30};
    std::vector<int> randomArray2{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::random_shuffle(randomArray2.begin(), randomArray2.end());

    std::vector<Sorter> sorter{
        {"Bubble Sort", bubbleSort, {}},
        {"Selection Sort", selectionSort, {}},
        {"Quick Sort", quickSort, {}}
    };

    for(Sorter s : sorter){
        s.prepare(randomArray2);
    }

    InitWindow(2000, 1500, "Sorting Algorithm Visualizer");
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        if(IsKeyPressed(KEY_SPACE)){
            player.togglePause();
        }

        player.update();

        BeginDrawing();

        ClearBackground(BLACK);

        //DrawText(TextFormat("xxx Sort"), 20, 500, 50, RAYWHITE);

        drawCircles(player.values(), player.lastStep());

        EndDrawing();
    }
    CloseWindow();
}