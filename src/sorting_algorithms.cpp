#include "sorting_algorithms.h"
#include <vector>

int bubbleSort(std::vector<int>& array) {
    const unsigned int arrayLength = array.size();
    for (int last = arrayLength - 1; last > 0; last--) {
        for (int index = 0; index < last; index++) {
            if (array[index + 1] < array[index]) {
                int temp = array[index + 1];
                array[index + 1] = array[index];
                array[index] = temp;
            }
        }
    }
    return 0;
}
