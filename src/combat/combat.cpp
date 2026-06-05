#include "../../header/combat/combat.h"
#include "../../header/characters/fairy.h"
#include "../../header/characters/falcon.h"
#include "../../header/characters/blackcat.h"
#include "../../header/characters/wolf.h"
#include "../../header/characters/basilisk.h"

using namespace std;

Combat::Combat(Player* player, Enemy* enemy, Companion* companion) {
    this->player = player;
    this->enemy = enemy;
    
    this->companion = companion;
    guaranteedCrit = false;
    enemyAttackDebuff = false;
    enemyAccuracyDebuff = false;

    //combat always starts at turn 1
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
            damage = (random_util::getRandom(this->player->getWeapon()->getLow(), this->player->getWeapon()->getHigh()) + player->getStat());
        } else if(this->player->getName() == "Archer") {
            if(enemy->getRange() == 0) damage = this->player->getWeapon()->getLow();
            else damage = this->player->getWeapon()->getHigh();
        } else if(this->player->getName() == "Wizard") {
            damage = this->player->getWeapon()->getLow();
        } else {
            damage = this->player->getWeapon()->getLow();
        }
    }
    if (Mirage* mirage = dynamic_cast<Mirage*>(enemy)) {
        if (mirage->illusionUsed()) {
            if (random_util::getRandom(0, 1) == 0) {          // players miss
                damage = 0;  
            }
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

        int xpGain = (random_util::getRandom(1, 15)) + this->enemy->getXP();
        player->modifyXP(xpGain);
        if(player->getXP() >= player->getReqXP()) {
            player->levelUp();
            printer.printLevelUp();
        }
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (random_util::getRandom(5, 10)) + 10;
        if(dynamic_cast<bossClass*>(enemy)) goldGain += 20;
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

    if (Mirage* mirage = dynamic_cast<Mirage*>(enemy)) {
        if (mirage->illusionUsed()) {
            if (random_util::getRandom(0, 1) == 0) {          // players miss
                damage = 0;  
            }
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

        int xpGain = (random_util::getRandom(1, 15)) + this->enemy->getXP();
        player->modifyXP(xpGain);
        if(player->getXP() >= player->getReqXP()) {
            player->levelUp();
            printer.printLevelUp();
        }
        printer.printXP(xpGain, player->getXP(), player->getReqXP());

        int goldGain = (random_util::getRandom(5, 10)) + 10;
        if(dynamic_cast<bossClass*>(enemy)) goldGain += 20;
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

void Combat::companionTurn() {
    int roll = random_util::getRandom(1, 100);

    if(roll < companion->getAbilityChance()) {

        if(dynamic_cast<Wolf*>(companion)) {
            enemy->takeDamage(companion->getAbilityDamage());

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage() - enemy->getDefense());
        }
        else if(dynamic_cast<Fairy*>(companion)) {

            enemyAttackDebuff = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage() - enemy->getDefense());

            enemy->takeDamage(companion->getAbilityDamage());
        }
        else if(dynamic_cast<Falcon*>(companion)) {

            enemyAccuracyDebuff = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage() - enemy->getDefense());

            enemy->takeDamage(companion->getAbilityDamage());
        }
        else if(dynamic_cast<BlackCat*>(companion)) {

            guaranteedCrit = true;

            printer.printAbility(companion->getName(), companion->getAbilityName(),
            companion->getAbilityDamage() - enemy->getDefense());

            enemy->takeDamage(companion->getAbilityDamage());
        }
    }
    else {
        enemy->takeDamage(companion->getAttackDamage());

        printer.printAttack(companion->getName(), 
        enemy->getName(), enemy->getAttackDamage() - enemy->getDefense());
    }
    printer.printEnemyHP(enemy->getName(), 
    enemy->getHealth(), enemy->getMaxHealth());
}

void Combat::enemyTurn() {
    int damage = 0;
    int hitChance = enemy->getChance();

    if(enemyAccuracyDebuff) {
        hitChance = 100; // Forces regular attack
        enemyAccuracyDebuff = false;
    }
    if((random_util::getRandom(1, 100)) <= hitChance) {
        damage = enemy->getAttackDamage();

        if(enemyAttackDebuff) {
            damage /= 2;
            enemyAttackDebuff = false;
        }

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
            necromancer->modifyHealth(damage - player->getArmor()->getDef());
            printer.printNecromancerHealing(necromancer->getName(), necromancer->getAbilityDamage() - player->getArmor()->getDef());
        } else {
            damage = enemy->getAbilityDamage();
            player->takeDamage(damage);
            printer.printAbility(enemy->getName(), enemy->getAbilityName(), damage - player->getArmor()->getDef());
            printer.printEnemyHP(player->getName(), player->getHealth(), player->getMaxHealth());
        }
        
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
