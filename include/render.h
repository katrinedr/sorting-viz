#pragma once
#include <vector>
#include "step.h"
#include "raylib.h"

void drawBars(const std::vector<int> values, const Step* lastStep);

void drawGradient(const std::vector<int> values, const Step *lastStep);

void drawCircles(const std::vector<int> values, const Step *lastStep, Rectangle area);
