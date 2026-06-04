#include "../../header/characters/retiredPirate.h"

retiredPirate::retiredPirate() : Enemy("Retired Pirate") {
    this->setLevel(6);
    this->attackDamage = 10;
    this->defense = 3;
    this->setMaxHealth(20);
    this->modifyXP(100);
    this->range = false;     
    this->ability = "Hook!";          
    this->abilityDamage = 15;        
}
