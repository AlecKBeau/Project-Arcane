#include "../header/character.h"

using namespace std;

Character::Character(){
    health = 1;
    level = 1;
    currentXP = 0;
    requiredXP = 10;
}

Character::Character(string cType, int cLevel){
    type = cType;
    level = cLevel;
}

void Character::modifyHealth(int value){
    this->health += value;
}

int Character::getHealth(){
    return health;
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


