#include "player.h"
#include "step.h"
#include <vector>

void Player::setSpeed(float stepsPerFrame)
{
    stepsPerFrame_ = stepsPerFrame;
}

void Player::reset(const std::vector<int>& original, const std::vector<Step>& steps)
{
    display_ = original;
    steps_ = steps;
    index_ = 0;
    paused_ = false;
    accumulator_ = 0.0f;
}

void Player::togglePause()
{
    paused_ = !paused_;
}

void Player::advance()
{
    apply_step(display_, steps_[index_]);
    index_++;
}

void Player::stepOnce() 
{
    if(!finished()){ advance();}
}

void Player::update()
{
    if(finished() || paused()){return;}
    accumulator_ += stepsPerFrame_;
    while(accumulator_ >= 1.0f && !finished()){
        advance();
        accumulator_ -= 1.0f;
    }
}

const Step* Player::lastStep() const
{
    if(index_ == 0) return nullptr;
    return &steps_[index_ - 1];
}