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