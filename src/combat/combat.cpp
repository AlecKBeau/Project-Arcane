#include "../../header/combat/combat.h"

using namespace std;

Combat::Combat(Player* player, Enemy* enemy) {
    this->player = player;
    this->enemy = enemy;
    //combat always starts at turn 1
    this->currentTurn = 1;
}

void Combat::attack() {
    int damage = 0;
    if(this->player->getName() == "Warrior") {
        int range = this->player->getWeapon()->getHigh() - this->player->getWeapon()->getLow();
        damage = (random_util::getRandom(this->player->getWeapon()->getLow(), this->player->getWeapon()->getHigh()) + player->getStat());
    } else if(this->player->getName() == "Archer") {
        if(enemy->getRange() == 0) damage = this->player->getWeapon()->getLow();
        else damage = this->player->getWeapon()->getHigh();
    } else if(this->player->getName() == "Wizard") {
        damage = this->player->getWeapon()->getLow();
    } else {
        damage = this->player->getWeapon()->getLow();
    }

    enemy->takeDamage(damage);

    printer.printAttack(player->getName(), enemy->getName(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());

    if(enemy->getHealth() == 0) {
        printer.printEnemyDefeated();

        int xpGain = (random_util::getRandom(1, 15)) + this->enemy->getXP();
        player->modifyXP(xpGain);
        if(player->getXP() >= player->getReqXP()) {
            player->levelUp();
            printer.printLevelUp();
        }
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (random_util::getRandom(1, 5)) + 5;
        player->getInventory()->addGold(goldGain);
        printer.printGold(goldGain, player->getCurrentGold());
        player->reduceCooldown();
    }
}

void Combat::useSpecialAbility() {
    player->resetCooldown();
    int damage = 0;

    if(Warrior* warrior = dynamic_cast<Warrior*>(player)) { // warrior ability
        //heavy attack
        damage = warrior->getAbilityDamage();
    } else if(Archer* archer = dynamic_cast<Archer*>(player)) { // archer ability
        //multi-arrow 
        damage = archer->getAbilityDamage();
    } else if(Wizard* wizard = dynamic_cast<Wizard*>(player)) { // wizard ability
        //magic burst
        damage = wizard->getAbilityDamage() + wizard->getStat();
    } else if(Thief* thief = dynamic_cast<Thief*>(player)) { // thief ability
        //crit strike
        int crit = random_util::getRandom(1, 100);

        if(crit <= thief->getAbilityChance()) {
            damage = thief->getWeapon()->getHigh();
        } else {
            damage = thief->getWeapon()->getHigh() / 2;
        }
    }
    enemy->takeDamage(damage);
    
    printer.printAbility(player->getName(), player->getAbility(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());
    //reward xp
    if(enemy->getHealth() == 0) {
        printer.printEnemyDefeated();

        int xpGain = (random_util::getRandom(1, 15)) + this->enemy->getXP();
        player->modifyXP(xpGain);
        if(player->getXP() >= player->getReqXP()) {
            player->levelUp();
            printer.printLevelUp();
        }
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (random_util::getRandom(1, 5)) + 5;
        player->getInventory()->addGold(goldGain);
        printer.printGold(goldGain, player->getCurrentGold());
        player->reduceCooldown();
    }
}

bool Combat::flee() {
    //random number from 1-100
    int fleeChance = random_util::getRandom(1, 100);

    if(fleeChance <= 50) {
        printer.printFleeSuccess();
        return true;
    }
    printer.printFleeFail();
    return false;
}

void Combat::enemyTurn() {
    int damage = 0;
    if((random_util::getRandom(1, 100)) <= enemy->getChance()) {
        damage = enemy->getAttackDamage();

        player->takeDamage(damage);
        printer.printAttack(enemy->getName(), player->getName(), damage - player->getArmor()->getDef());
        printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
    } else {
        damage = enemy->getAbilityDamage();

        player->takeDamage(damage);
        printer.printAbility(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
        printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
    }
    if(player->getHealth() == 0) {
        printer.printDeath();
    }
    player->reduceCooldown();
    currentTurn++; // Change turn after the enemy attacks
}

int Combat::getTurn() {
    return this->currentTurn;
}

void Combat::skipTurn() {
    this->currentTurn++;
}
