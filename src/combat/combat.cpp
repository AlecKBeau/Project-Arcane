#include "../../header/combat/combat.h"
#include "../../header/characters/fairy.h"
#include "../../header/characters/falcon.h"
#include "../../header/characters/blackcat.h"
#include "../../header/characters/wolf.h"

#include <ctime>
#include <cstdlib>

using namespace std;

Combat::Combat(Player* player, Enemy* enemy, Companion* companion) {
    this->player = player;
    this->enemy = enemy;
    
    this->companion = companion;
    guaranteedCrit = false;
    enemyAttackDebuff = false;
    enemyAccuracyDebuff = false;

    //combat always starts at turn 1
    srand(static_cast<unsigned int>(time(0))); // Creates actual random using time
    this->currentTurn = 1;
}

void Combat::attack() {
    int damage = 0;
    if(guaranteedCrit) {
        damage = player->getWeapon()->getHigh() * 2;

        guaranteedCrit = false;
    } 
    else {
        if(this->player->getName() == "Warrior") {
            int range = this->player->getWeapon()->getHigh() - this->player->getWeapon()->getLow();
            damage = (rand() % range) + this->player->getWeapon()->getLow();
        } else if(this->player->getName() == "Archer") {
            // NEEDS FIXING FOR MELEE/RANGE
            damage = this->player->getWeapon()->getLow();
        } else if(this->player->getName() == "Wizard") {
            // ALSO NEEDS FIXES FOR SPELLS
            damage = this->player->getWeapon()->getLow();
        } else {
            damage = this->player->getWeapon()->getLow();
        }
    }
    enemy->takeDamage(damage);

    printer.printAttack(player->getName(), enemy->getName(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());
    //companion turn
    if(enemy->getHealth() > 0) {
        companionTurn();
    }

    if(enemy->getHealth() == 0) {
        printer.printEnemyDefeated();

        int xpGain = (rand() % 15) + this->enemy->getXP();
        player->modifyXP(xpGain);
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (rand() % 6) + 5;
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
        damage = wizard->getAbilityDamage();
    } else if(Thief* thief = dynamic_cast<Thief*>(player)) { // thief ability
        //crit strike
        int crit = rand() % 100;

        if(crit < thief->getAbilityChance()) {
            damage = thief->getWeapon()->getHigh();
        } else {
            damage = thief->getWeapon()->getLow() / 2;
        }
    }
    enemy->takeDamage(damage);
    
    printer.printAbility(player->getName(), player->getAbility(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());

    if(enemy->getHealth() > 0) {
        companionTurn();
    }
    //reward xp
    if(enemy->getHealth() == 0) {
        printer.printEnemyDefeated();

        int xpGain = (rand() % 15) + this->enemy->getXP();
        player->modifyXP(xpGain);
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (rand() % 6) + 5;
        player->getInventory()->addGold(goldGain);
        printer.printGold(goldGain, player->getCurrentGold());
        player->reduceCooldown();
    }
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

void Combat::companionTurn() {
    int roll = rand() % 100;

    if(roll < companion->getAbilityChance()) {

        if(dynamic_cast<Wolf*>(companion)) {
            enemy->takeDamage(companion->getAbilityDamage());

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage());
        }
        else if(dynamic_cast<Fairy*>(companion)) {

            enemyAttackDebuff = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage());

            enemy->takeDamage(companion->getAbilityDamage());
        }
        else if(dynamic_cast<Falcon*>(companion)) {

            enemyAccuracyDebuff = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage());

            enemy->takeDamage(companion->getAbilityDamage());
        }
        else if(dynamic_cast<BlackCat*>(companion)) {

            guaranteedCrit = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage());

            enemy->takeDamage(companion->getAbilityDamage());
        }
    }
    else {
        enemy->takeDamage(companion->getAttackDamage());

        printer.printAttack(companion->getName(), 
        enemy->getName(), enemy->getAttackDamage());
    }
    printer.printEnemyHP(enemy->getName(), 
    enemy->getHealth(), enemy->getMaxHealth());
}

void Combat::enemyTurn() {
    int damage = 0;

    int hitChance = enemy->getChance();

    if(enemyAccuracyDebuff) {
        hitChance /= 2;
        enemyAccuracyDebuff = false;
    }
    if((rand() % 100) <= hitChance) {
        damage = (rand() % 3) + enemy->getAttackDamage();

        if(enemyAttackDebuff) {
            damage /= 2;
            enemyAttackDebuff = false;
        }

        player->takeDamage(damage);
        printer.printAttack(enemy->getName(), player->getName(), damage - player->getArmor()->getDef());
        printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
    } else {
        if(enemyAccuracyDebuff) {
        hitChance /= 2;
        enemyAccuracyDebuff = false;
    }
        damage = enemy->getAbilityDamage();
        
        if(enemyAttackDebuff) {
            damage /= 2;
            enemyAttackDebuff = false;
        }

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
