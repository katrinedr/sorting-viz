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

    steps.push_back({StepType::Swap, startIndex, position});
    swapValues(array, startIndex, position);

    int lowerBound = startIndex + 1;
    int upperBound = endIndex;

    while(true)
    {
        while(array[lowerBound] < pivotValue && lowerBound <= upperBound)
        {
            steps.push_back({StepType::Compare, lowerBound, startIndex});
            lowerBound++;
        }
        while (array[upperBound] > pivotValue && lowerBound <= upperBound)
        {
            steps.push_back({StepType::Compare, upperBound, startIndex});
            upperBound--;
        }
        if(lowerBound >= upperBound) break;
        
        steps.push_back({StepType::Swap, lowerBound, upperBound});
        swapValues(array, lowerBound, upperBound);
        lowerBound++;
        upperBound--;
    }

    steps.push_back({StepType::Swap, startIndex, lowerBound - 1});
    swapValues(array, startIndex, upperBound);

    return upperBound;
}

void bubbleSort(std::vector<int> &array, std::vector<Step> &steps)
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

void quickSort(std::vector<int> &array, std::vector<Step> &steps){
    quickSortAlgo(array, steps, 0, array.size() - 1);
}

void quickSortAlgo(std::vector<int> &array, std::vector<Step> &steps, int startIndex, int endIndex)
{
    if (startIndex >= endIndex){
        return;
    }

    int pivotIndex = partition(array, steps, startIndex, endIndex, (startIndex + endIndex) / 2);

    if(startIndex < pivotIndex)
    {
        quickSortAlgo(array, steps, startIndex, pivotIndex - 1);
    }
    if(endIndex > pivotIndex)
    {
        quickSortAlgo(array, steps, pivotIndex + 1, endIndex);
    }
}
