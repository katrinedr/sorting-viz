#include "sorting_algorithms.h"
#include "step.h"
#include <vector>

int bubbleSort(std::vector<int>& array, std::vector<Step>& steps)
{
    const unsigned int arrayLength = array.size();
    for (int last = arrayLength - 1; last > 0; last--) {
        for (int index = 0; index < last; index++) {

            steps.push_back({StepType::Compare, index, index + 1});

            if (array[index + 1] < array[index]) {

                steps.push_back({StepType::Swap, index, index + 1});
                
                int temp = array[index + 1];
                array[index + 1] = array[index];
                array[index] = temp;
            }
        }
    }
    return 0;
}
