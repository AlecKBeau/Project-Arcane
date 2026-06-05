#pragma once
// KingD enemy - Deploys puppets, opponents hitting a pupper will cause damage but less than usual.
//In the day the enemy is nice, entertains the citizens, but at night? A serial killer is loose

#include "enemy.h"

class puppetMaster : public Enemy {
    public:
        puppetMaster();
        void turnOnAbility();
        void hitWithAbility(int); // Deciedes if the hit will hit master or puppets
        // The above function can be modified to return int with the damage instead of doing it itself
    private:
    bool abilityStat; // Holds if ability is used or not
};
