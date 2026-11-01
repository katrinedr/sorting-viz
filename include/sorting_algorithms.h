#pragma once

#include <vector>
#include "step.h"

int swapValues(std::vector<int> &array, int index1, int index2);

int bubbleSort(std::vector<int> &array, std::vector<Step> &steps);

void selectionSort(std::vector<int> &array, std::vector<Step> &steps);