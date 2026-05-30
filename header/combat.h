#ifndef COMBAT_H
#define COMBAT_H

#include "player.h"
#include "warrior.h"
#include "wizard.h"
#include "thief.h"
#include "archer.h"
#include "enemy.h"
#include "combatPrint.h"

class Combat {
    public:
        Combat(Player* player, Enemy* enemy);

        void attack(); // Basic attack action
        void useSpecialAbility(); // Player's ability based on character class (wizard, warrior, etc)
        bool flee(); // Random chance to succeed

        void enemyTurn(); // Handles the enemies' turn(s)
        int getTurn(); // Return the current turn as an int
    private:
        int currentTurn; 

        Player* player;
        Enemy* enemy;
        combatPrint printer;
};

#endif 