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
