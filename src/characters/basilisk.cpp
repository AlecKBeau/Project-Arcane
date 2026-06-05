#include "../../header/characters/basilisk.h"

using namespace std;

Basilisk::Basilisk() : bossClass("Basilisk") {
    this->setLevel(9);
    this->attackDamage = 20;                 // Third stage = more damage done to opponenets
    this->defense = 4;                       //
    this->setMaxHealth(48);                     // Stage 3 boss
    this->modifyXP(500);
    this->range = false;                     // close range enemy
    this->ability = "Petrify!";              // Can turn opponents to stone
    this->abilityDamage = 10;                 // If enemy uses ability, use turn again
}