#pragma once
#include <vector>

enum class StepType
{
    Compare,
    Swap,
    Write
};

struct Step
{
    StepType type;
    int index1;
    int index2;
};

inline void apply_step(std::vector<int>& array, const Step& step){
    switch (step.type){
        case StepType::Compare: break;
        case StepType::Swap:
            std::swap(array[step.index1], array[step.index2]);
            break;
        case StepType::Write:
            array[step.index1] = array[step.index2];
            break;
    }
}