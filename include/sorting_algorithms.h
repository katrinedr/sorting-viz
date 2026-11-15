#pragma once

#include <vector>
#include "step.h"

using SortFn = void (*)(std::vector<int> &, std::vector<Step> &);

void swapValues(std::vector<int> &array, int index1, int index2);

int partition(std::vector<int> &array, std::vector<Step> &steps, int startIndex, int endIndex, int position);

void bubbleSort(std::vector<int> &array, std::vector<Step> &steps);

void selectionSort(std::vector<int> &array, std::vector<Step> &steps);

void quickSort(std::vector<int> &array, std::vector<Step> &steps);

void quickSortAlgo(std::vector<int> &array, std::vector<Step> &steps, int startIndex, int endIndex);