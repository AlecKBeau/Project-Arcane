#include "../header/character.h"

using namespace std;

Character::Character(){
    currentHealth = 1;
    level = 1;
    currentXP = 0;
    requiredXP = 10;
}

void Character::modifyHealth(int value){
    this->currentHealth += value;
}

int Character::getHealth(){
    return currentHealth;
}

void Character::setMaxHealth(int value) {
    this->maxHealth = value;
}

int Character::getMaxHealth () {
    return maxHealth;
}

void Character::increaseLevel() {
    this->level++;
}

int Character::getLevel() {
    return level;
}

void Character::modifyXP (int value) {
    currentXP += value;
}

int Character::getXP() {
    return currentXP;
}

void Character::modifyReqXP (int value) {
    requiredXP += value;
}

int Character::getReqXP() {
    return requiredXP;
}


