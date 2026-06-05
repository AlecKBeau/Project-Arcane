#include "../../header/characters/goldMiner.h"

goldMiner::goldMiner() : Enemy("Gold Miner") {
    this->setLevel(9);
    this->attackDamage = 20;
    this->defense = 10; // defense is high due to the ability to fly fast
    this->setMaxHealth(25);
    this->modifyXP(200);
    this->range = true; // Can throw eqipment - maybe change to false later    
    this->ability = "Axe Hit!"; //Consider fantasy miniral or defense
    this->abilityDamage = 25;       
}
