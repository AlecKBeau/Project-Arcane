#include "../../header/characters/werewolf.h"

Werewolf::Werewolf() : Enemy("Werewolf") {
    this->setLevel(4);
    this->attackDamage = 9;     
    this->defense = 2;          
    this->setMaxHealth(12);        
    this->modifyXP(160);      
    this->range = false;       
    this->ability = "Claw Laceration!"; //Consider changing to holding the player for a while
    this->abilityDamage = 11;
}