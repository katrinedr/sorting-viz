#include "render.h"
#include "raylib.h"
#include <vector>
#include <algorithm>

int drawBars(std::vector<int> values) {
    const int screenWidth = GetScreenWidth();
    const int screenHeight = GetScreenHeight();
    const int numberOfBars = values.size();
    const int maxValue = *std::max_element(values.begin(), values.end());
    const float barWidth = screenWidth / numberOfBars;

    for(int index = 0; 0 < numberOfBars; index++) {
        int barHeight = (values[index] / maxValue) * screenHeight;
        DrawRectangle(index * screenWidth / numberOfBars,
                      0, barWidth, barHeight, DARKGRAY);
    }
}