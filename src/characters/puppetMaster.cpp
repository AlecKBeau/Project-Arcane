#include "../../header/characters/puppetMaster.h"

puppetMaster::puppetMaster() : Enemy("Puppet Master") {
    this->setLevel(4);
    this->attackDamage = 7;
    this->defense = 2;
    this->setMaxHealth(15);
    this->modifyXP(60);
    this->range = false;     
    this->ability = "Puppets Out!";          
    this->abilityDamage = 40; // Propability of hitting a puppet             
}