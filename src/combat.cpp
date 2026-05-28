#include "../header/combat.h"

#include "../header/warrior.h"
#include "../header/wizard.h"
#include "../header/thief.h"
#include "../header/archer.h"

#include <ctime>
#include <cstdlib>

using namespace std;

Combat::Combat(Player* player, Enemy* enemy) {
    this->player = player;
    this->enemy = enemy;

    //combat always starts at turn 1
    this->currentTurn = 1;

}

void Combat::attack() {

    int damage = (rand() % 5) + 3;

    enemy->modifyHealth(-damage);

    printer.printAttack(player->getName(), 
    enemy->getName(), damage);

    printer.printEnemyHP(enemy->getName(), enemy->getHealth());

    if(enemy->getHealth() <= 0) {
        printer.printEnemyDefeated();

        int xpGain = (rand() % 26) + 15;

        player->modifyXP(xpGain);
        
        printer.printXP(xpGain, player->getXP());
    }

    currentTurn++;
}
void Combat::useSpecialAbility() {
    int damage = 0;

    //warrior ability
    if(dynamic_cast<Warrior*>(player)) {
        //heavy attack
        damage = (rand() % 6) + 8;
    }
    //archer ability
    else if(dynamic_cast<Archer*>(player)) {
        //multi-arrow 
        damage = (rand() % 8) + 6;
    }
    //wizard ability
    else if(dynamic_cast<Wizard*>(player)) {
        //magic burst
        damage = (rand() % 10) + 10;
    }
    //thief ability
    else if(dynamic_cast<Thief*>(player)) {
        //crit strike
        int critChance = rand() % 100;

        if(critChance < 50) {
            damage = 20;
        }
        else {
            damage = 8;
        }
    }
    enemy->modifyHealth(-damage);
    
    printer.printAbility(player->getName(),
    player->getAbility(), damage);

    printer.printEnemyHP(enemy->getName(), 
    enemy->getHealth());

    //reward xp
    if(enemy->getHealth() <= 0) {
        printer.printEnemyDefeated();

        int xpGain = (rand() % 26) + 15;

        player->modifyXP(xpGain);

        printer.printXP(xpGain, player->getXP());

    }
    currentTurn++;
}
bool Combat::flee() {

    //random number from 0-99
    int fleeChance = rand() % 100;

    if(fleeChance < 50) {
        printer.printFleeSuccess();

        return true;
    }
    printer.printFleeFail();
    
    return false;
}

int Combat::getTurn() {
    return this->currentTurn;
}
