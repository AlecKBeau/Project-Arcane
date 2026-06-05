#include "../../header/characters/demon.h"

demon::demon() : Enemy("Demon") {
    this->setLevel(9);
    this->attackDamage = 15;
    this->defense = 20;
    this->setMaxHealth(30);
    this->modifyXP(200);
    this->range = true;     // Because of fire blowing ability
    this->ability = "Burn!";          
    this->abilityDamage = 20;         
}