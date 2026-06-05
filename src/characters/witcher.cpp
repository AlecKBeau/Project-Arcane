#include "../../header/characters/witcher.h"

witcher::witcher() : Enemy("Witcher") {
    this->setLevel(6);
    this->attackDamage = 10;
    this->defense = 10;
    this->setMaxHealth(18);
    this->modifyXP(120);
    this->range = true;     
    this->ability = "Damage Fully Absorbed!";          
    this->abilityDamage = 0;  
    this->abilityStat = false;      
}

void witcher::absorbDamage(int damage){
    if (abilityStat) this->takeDamage(0);
}

 void witcher::turnAbility(){
    abilityStat = true;
 }