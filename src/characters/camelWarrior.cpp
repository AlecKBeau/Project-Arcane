#include "../../header/characters/camelWarrior.h"

camelWarrior::camelWarrior() : Enemy("Camel Warrior") {
    this->setLevel(8);
    this->attackDamage = 15;
    this->defense = 3;
    this->setMaxHealth(20);
    this->modifyXP(175);
    this->range = false;     
    this->ability = "Sword!";          
    this->abilityDamage = 20;        
}
