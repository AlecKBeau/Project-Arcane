#include "../../header/characters/puppetMaster.h"

puppetMaster::puppetMaster() : Enemy("Puppet Master") {
    this->setLevel(4);
    this->attackDamage = 7;
    this->defense = 2;
    this->setMaxHealth(15);
    this->modifyXP(60);
    this->range = false;     
    this->ability = "Puppets Out!";          
    this->abilityDamage = 0; 
    this->abilityStat = false;           
}

void puppetMaster::turnOnAbility(){
    abilityStat = true;
}

void puppetMaster::hitWithAbility(int damage){
    if (abilityStat){
        if (rand()%101 > 40 && ((damage - 3)>=0)){
            this->takeDamage(damage-3);
        }
        else this->takeDamage(damage);
        this->abilityStat = false;
    }
}
