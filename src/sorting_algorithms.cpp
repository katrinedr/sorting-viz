#include "sorting_algorithms.h"
#include "step.h"
#include <vector>

void swapValues(std::vector<int> &array, int index1, int index2)
{
    int temp = array[index1];
    array[index1] = array[index2];
    array[index2] = temp;
}

int bubbleSort(std::vector<int> &array, std::vector<Step> &steps)
{
    const unsigned int arrayLength = array.size();
    for (int last = arrayLength - 1; last > 0; last--)
    {
        for (int index = 0; index < last; index++)
        {
            steps.push_back({StepType::Compare, index, index + 1});

            if (array[index + 1] < array[index])
            {
                steps.push_back({StepType::Swap, index, index + 1});

                swapValues(array, index, index + 1);
            }
        }
    }
    return 0;
}

void selectionSort(std::vector<int> &array, std::vector<Step> &steps)
{
    const unsigned int arrayLength = array.size();
    for (int index = 0; index < arrayLength - 1; index++)
    {
        int smallestElementPos = index;
        for (int restIndex = index + 1; restIndex < arrayLength; restIndex++)
        {
            steps.push_back({StepType::Compare, index, restIndex});

            if(array[restIndex] < array[smallestElementPos])
            {
                smallestElementPos = restIndex;
            }
        }
        steps.push_back({StepType::Swap, index, smallestElementPos});

        swapValues(array, index, smallestElementPos);
    }
}
