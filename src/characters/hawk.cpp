#include "../../header/characters/hawk.h"

hawk::hawk() : Enemy("Hawk") {
    this->setLevel(7);
    this->attackDamage = 10;
    this->defense = 5; // defense is high due to the ability to fly fast
    this->setMaxHealth(15);
    this->modifyXP(175);
    this->range = true;     
    this->ability = "Rock & Scratch!";          
    this->abilityDamage = 15;       
}
