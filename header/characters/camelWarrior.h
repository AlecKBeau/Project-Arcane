#pragma once
// Desert enemy - once a warrior, travlling by a camel through the desert.
// unfortunatly they died without battle, and formed one body with their camel
// ability is taking some water off the opponent's body, which looses them health
// that happens when the warrior swings the sword onto the opponents chest

#include "enemy.h"

class camelWarrior : public Enemy {
    public:
        camelWarrior();
};
