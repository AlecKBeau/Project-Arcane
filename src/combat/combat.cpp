#include "../../header/combat/combat.h"


#include <ctime>
#include <cstdlib>

using namespace std;

Combat::Combat(Player* player, Enemy* enemy) {
    this->player = player;
    this->enemy = enemy;
    //combat always starts at turn 1
    srand(static_cast<unsigned int>(time(0))); // Creates actual random using time
    this->currentTurn = 1;
}

void Combat::attack() {
    int damage = 0;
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

    if (Mirage* mirage = dynamic_cast<Mirage*>(enemy)) {
        if (mirage->illusionUsed()) {
            if (rand() % 2 == 0) {          // players miss
                damage = 0;  
            }
        }
    }
    enemy->takeDamage(damage);

    printer.printAttack(player->getName(), enemy->getName(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());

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

    if (Mirage* mirage = dynamic_cast<Mirage*>(enemy)) {
        if (mirage->illusionUsed()) {
            if (rand() % 2 == 0) {          // players miss
                damage = 0;  
            }
        }
    }
    enemy->takeDamage(damage);
    
    printer.printAbility(player->getName(), player->getAbility(), damage - enemy->getDefense());
    printer.printEnemyHP(enemy->getName(), enemy->getHealth(), enemy->getMaxHealth());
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

void Combat::enemyTurn() {
    int damage = 0;
    if((rand() % 100) <= enemy->getChance()) {
        damage = (rand() % 3) + enemy->getAttackDamage();

        player->takeDamage(damage);
        printer.printAttack(enemy->getName(), player->getName(), damage - player->getArmor()->getDef());
        printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
    } else {
        damage = 0;         // reset damage to determine enemy's ability damage
        if(Dryad* dryad = dynamic_cast<Dryad*>(enemy)) {                    // dryad ability
            // Heals themselves
            dryad->modifyHealth(dryad->getAbilityDamage());
            printer.printDryadHealing(dryad->getName(), dryad->getAbilityDamage());
        } else if (Basilisk* basilisk = dynamic_cast<Basilisk*>(enemy)) {   // basilisk ability
            // turns opponents to stone + takes another turn
            player->takeDamage(basilisk->getAbilityDamage());
            printer.printAbility(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
            printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
            currentTurn++;
            damage = enemy->getAttackDamage();
            player->takeDamage(damage);
            printer.printAttack(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
            printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
        } else if (Mirage* mirage = dynamic_cast<Mirage*>(enemy)) {         // mirage ability    
            // Makes opponent miss attack by 50%
            mirage->illusionUsed();
            printer.printAbility(mirage->getName(), mirage->getAbilityName(), 0);
        } else if (Necromancer* necromancer = dynamic_cast<Necromancer*>(enemy)) {  // necromancer ability
            // Takes opponents health
            damage = necromancer->getAbilityDamage();
            player->takeDamage(damage);
            necromancer->modifyHealth(damage);
            printer.printNecromancerHealing(necromancer->getName(), necromancer->getAbilityDamage());
        } else {
            damage = enemy->getAbilityDamage();
            player->takeDamage(damage);
            printer.printAbility(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
            printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
        }
        //player->takeDamage(damage);

        // print enemy and players new hp
        //printer.printAbility(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
        //printer.printHP(player->getHealth(), player->getMaxHealth());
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
