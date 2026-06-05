#pragma once
// KingD Enemy - can freeze the opponent 
#include "enemy.h"

class whitewalker : public Enemy {
    public:
        whitewalker();
        bool freezeUsed();
        void setFreeze();
    private:
        bool freeze;
};
