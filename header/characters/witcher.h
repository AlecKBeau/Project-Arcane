#pragma once
// Forest enemy - ability is total defense (magic sheild), the catch is the opponent won't know
// that the enemy is using it, until after they choose how to hit, which might make their
// ability go wasted - Also long range because a witcher can cast damaging spells from far

#include "enemy.h"

class witcher : public Enemy {
    public:
        witcher();
        void absorbDamage(int); // If ability is on it makes the damage taken zero + parameter useless
        void turnAbility(); // Turns to abilityStat true
    private:
    bool abilityStat;
};