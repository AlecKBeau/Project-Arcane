#include "../../header/characters/whitewalker.h"

whitewalker::whitewalker() : Enemy("White Walker") {
    this->setLevel(3);
    this->attackDamage = 8;
    this->defense = 1;
    this->setMaxHealth(15);
    this->modifyXP(100);
    this->range = false;     
    this->ability = "Freeze!";          // Freeze can freeze the opponent for one go. Denying him any moves
    this->abilityDamage = 20;              // 20% chance of being able to freeze due to low level
    this->freeze = true;
}

bool whitewalker::freezeUsed() {
    freeze = false;
    return freeze;
}

void whitewalker::setFreeze() {
    freeze = true;
}