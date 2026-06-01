#include "../../header/characters/character.h"

using namespace std;

Character::Character(){
    this->currentHealth = 1;
    this->maxHealth = 1;
    this->level = 1;
    this->currentXP = 0;
    this->requiredXP = 10;
}

void Character::modifyHealth(int value) {
    if(this->currentHealth + value <= 0) this->currentHealth = 0;
    else if(this->currentHealth + value >= this->maxHealth) this->currentHealth = this->maxHealth;
    else this->currentHealth += value;
}

int Character::getHealth() {
    return this->currentHealth;
}

void Character::setHealth(int hp) {
    this->currentHealth = hp;
    if (this->currentHealth > this->maxHealth) this->currentHealth = this->maxHealth;
}

void Character::setMaxHealth(int value) {
    this->maxHealth = value;
    this->currentHealth = maxHealth; // Also update health
}

int Character::getMaxHealth () {
    return this->maxHealth;
}

void Character::setLevel(int value) {
    this->level = value;
}

int Character::getLevel() {
    return this->level;
}

void Character::modifyXP (int value) {
    this->currentXP += value;
}

int Character::getXP() {
    return this->currentXP;
}

void Character::modifyReqXP (int value) {
    this->requiredXP = value;
}

int Character::getReqXP() {
    return this->requiredXP;
}


