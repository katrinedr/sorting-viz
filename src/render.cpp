#include "render.h"
#include "raylib.h"
#include <vector>
#include <algorithm>

void drawBars(const std::vector<int> values, const Step* lastStep)
{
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
        if (lastStep)
        {
            if(lastStep->index1 == index || (lastStep->index2 == index && lastStep->type != StepType::Write)){
                DrawRectangle(index * barWidth, 0, barWidth, barHeight, LIGHTGRAY);
                continue;
            }
        }
        DrawRectangle(index * barWidth, 0, barWidth, barHeight, DARKGRAY);
    }
}

void drawGradient(const std::vector<int> values, const Step *lastStep)
{
    if(values.size() == 0) return;
    const int numberOfSquares = values.size();
    const int maxValue = *std::max_element(values.begin(), values.end());
    const int squareSize = GetScreenWidth() / numberOfSquares;

    for (int index = 0; index <= numberOfSquares; index++)
    {
        if (lastStep)
        {
            if (lastStep->index1 == index || (lastStep->index2 == index && lastStep->type != StepType::Write))
            {
                Color thisColor = {255 / maxValue * values[index], 125, 158, 255};
                DrawRectangle(index * squareSize, (GetScreenHeight() / 2) - (squareSize / 2), squareSize, squareSize, thisColor);

                Rectangle border = {index * squareSize, (GetScreenHeight() / 2) - (squareSize / 2), squareSize, squareSize};
                DrawRectangleLinesEx(border, 4.0f, WHITE);
                continue;
            }
        }
        Color thisColor = {255 / maxValue * values[index], 125, 158, 255};
        DrawRectangle(index * squareSize, (GetScreenHeight() / 2) - (squareSize / 2), squareSize, squareSize, thisColor);
    }
}