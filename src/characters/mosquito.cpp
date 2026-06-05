#include "../../header/characters/mosquito.h"

mosquito::mosquito() : Enemy("Mosquito") {
    this->setLevel(2);
    this->attackDamage = 5;
    this->defense =2;
    this->setMaxHealth(5);
    this->modifyXP(15);
    this->range = true;     
    this->ability = "Super Acid!";          
    this->abilityDamage = 7;              
}