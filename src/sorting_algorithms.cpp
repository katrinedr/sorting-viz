#include "sorting_algorithms.h"
#include "step.h"
#include <vector>

void swapValues(std::vector<int> &array, int index1, int index2)
{
    int temp = array[index1];
    array[index1] = array[index2];
    array[index2] = temp;
}

int partition(std::vector<int> &array, std::vector<Step> &steps, int startIndex, int endIndex, int position)
{
    int pivotValue = array[position];

    swapValues(array, startIndex, position);

    int lowerBound = startIndex + 1;
    int upperBound = endIndex - 1;

    while(lowerBound < upperBound)
    {
        while(array[lowerBound] < pivotValue)
        {
            lowerBound++;
        }
        while(array[upperBound] > pivotValue)
        {
            upperBound--;
        }
        if(lowerBound < upperBound)
        {
            swapValues(array, lowerBound, upperBound);
            lowerBound++;
            upperBound--;
        }
    }
    swapValues(array, startIndex, lowerBound - 1);
    return lowerBound;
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

void quickSort(std::vector<int> &array, std::vector<Step> &steps, int startIndex, int endIndex)
{
    if (startIndex >= endIndex - 1){
        return;
    }

    int pivotIndex = partition(array, startIndex, endIndex, (startIndex + endIndex) / 2);

    if(startIndex < pivotIndex)
    {
        quickSort(array, steps, startIndex, pivotIndex);
    }
    if(endIndex > pivotIndex)
    {
        quickSort(array, steps, pivotIndex + 1, endIndex);
    }
}
