#include "../../header/characters/motherofPalmFronds.h"

motherofPalmFronds::motherofPalmFronds() : Enemy("Mother of Palm Fronds") {
    this->setLevel(13);
    this->attackDamage = 15;
    this->defense = 8;
    this->setMaxHealth(20);
    this->modifyXP(250);
    this->range = false;     
    this->ability = "Blindness!";     //temporary blindness to oponents = landing shots or defending way harder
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