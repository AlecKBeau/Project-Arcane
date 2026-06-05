#ifndef COMBAT_H
#define COMBAT_H

#include "../characters/player.h"
#include "../characters/warrior.h"
#include "../characters/wizard.h"
#include "../characters/thief.h"
#include "../characters/archer.h"
#include "../characters/enemy.h"
#include "../characters/basilisk.h"
#include "../characters/cerberus.h"
#include "../characters/dryad.h"
#include "../characters/mirage.h"
#include "../characters/necromancer.h"
#include "../characters/sorcererDragon.h"
#include "combatPrint.h"
#include "../characters/companion.h"

#include "../random.h"

class Combat {
    public:
        Combat(Player* player, Enemy* enemy, Companion* companion);

        void attack(); // Basic attack action
        void useSpecialAbility(); // Player's ability based on character class (wizard, warrior, etc)
        bool flee(); // Random chance to succeed

        void enemyTurn(); // Handles the enemies' turn(s)
        int getTurn(); // Return the current turn as an int
        void skipTurn(); // Adds one to turn counter (for thieves)

        void companionTurn();
    private:
        int currentTurn; 

        Player* player;
        Enemy* enemy;
        combatPrint printer;
        //companion status effects
        Companion* companion = nullptr;
        bool guaranteedCrit = false;
        bool enemyAttackDebuff = false;
        bool enemyAccuracyDebuff = false;
};

#endif 