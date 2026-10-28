#include "render.h"
#include "raylib.h"
#include <vector>
#include <algorithm>

void drawBars(const std::vector<int> values) {
    if(values.size() == 0){
        return;
    }
    const int screenWidth = GetScreenWidth();
    const int screenHeight = GetScreenHeight();
    const int numberOfBars = values.size();
    const int maxValue = *std::max_element(values.begin(), values.end());
    const float barWidth = (float)screenWidth / numberOfBars;

    for(int index = 0; index < numberOfBars; index++) {
        int barHeight = (int)((float)values[index] / maxValue * screenHeight);
        DrawRectangle(index * barWidth,
                      0, barWidth, barHeight, DARKGRAY);
    }
}