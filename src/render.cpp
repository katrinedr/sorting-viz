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
    const float rectWidth = (GetScreenWidth() / numberOfSquares);
    const float rectHeight = 4 * rectWidth;
    const float squaresYPos = ((GetScreenHeight() / 2) - (rectHeight / 2));

        for (int index = 0; index <= numberOfSquares; index++)
    {
        unsigned char colorValue = (unsigned char)((float)255 / maxValue * values[index]);
        Color thisColor = {112, colorValue, 161, 255};

        if (lastStep)
        {
            if (lastStep->index1 == index || (lastStep->index2 == index && lastStep->type != StepType::Write))
            {
                DrawRectangle(index * rectWidth, squaresYPos, rectWidth, rectHeight, thisColor);

                Rectangle border = {index * rectWidth, squaresYPos, rectWidth, rectHeight};
                DrawRectangleLinesEx(border, 4.0f, WHITE);
                continue;
            }
        }
        DrawRectangle(index * rectWidth, squaresYPos, rectWidth, rectHeight, thisColor);
    }
}