#pragma once
#include "step.h"
#include <vector>

class Player {
public:
    void reset(const std::vector<int>& original, const std::vector<Step>& steps);
    void update();                    
    void stepOnce();                 
    void togglePause();
    void setSpeed(float stepsPerFrame);

    float speed() const { return stepsPerFrame_; }
    bool paused() const { return paused_; }
    bool finished() const { return index_ >= steps_.size(); }
    size_t stepIndex() const { return index_; }
    const std::vector<int>& values() const { return display_; }
    const Step* lastStep() const;     

private:
    void advance();                 

    std::vector<int> display_;      
    std::vector<Step> steps_;
    size_t index_ = 0;            
    float stepsPerFrame_ = 1.0f;
    float accumulator_ = 0.0f;
    bool paused_ = false;
};