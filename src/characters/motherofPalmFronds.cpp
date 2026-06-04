#include "../../header/characters/motherofPalmFronds.h"

motherofPalmFronds::motherofPalmFronds() : Enemy("Mother of Palm Fronds") {
    this->setLevel(13);
    this->attackDamage = 15;
    this->defense = 8;
    this->setMaxHealth(20);
    this->modifyXP(250);
    this->range = false;     
    this->ability = "Blindness!";          // Freeze can freeze the opponent for one go. Denying him any moves
    this->abilityDamage = 40;              
    this->blindness = false;
}

bool motherofPalmFronds::blindnessAct() {
    return blindness;
}

void motherofPalmFronds::setBlindness() {
    blindness= true;
}

void motherofPalmFronds::notBlindness() {
    blindness= false;
}