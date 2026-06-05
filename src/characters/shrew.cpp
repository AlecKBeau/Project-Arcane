#include "../../header/characters/shrew.h"

shrew::shrew() : Enemy("Shrew") {
    this->setLevel(3);
    this->attackDamage = 5;
    this->defense = 2;
    this->setMaxHealth(5);
    this->modifyXP(25);
    this->range = false;     
    this->ability = "Poison!";          
    this->abilityDamage = 10;              
}