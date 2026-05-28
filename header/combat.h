#ifndef COMBAT_H
#define COMBAT_H

#include "player.h"
#include "enemy.h"
#include "combatPrint.h"

class Combat {
    public:
        Combat(Player* player, Enemy* enemy);

        void attack(); //basic attack action
        void useSpecialAbility(); //player's ability based on character class (wizard, warrior, etc)
        bool flee(); //random chance to succeed

        int getTurn(); // Return the current turn as an int
    private:
        int currentTurn; 

        Player* player;
        Enemy* enemy;
        combatPrint printer;
};

#endif 