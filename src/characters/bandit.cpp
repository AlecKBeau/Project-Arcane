#include "../../header/characters/bandit.h"

using namespace std;

Bandit::Bandit() : Enemy("Bandit") {
    this->setLevel(1);
    this->attackDamage = 4;   // normal attack damage
    this->defense = 0;        // should be easiest opponent so no defense
    this->setMaxHealth(8);       // same as the weakest player starting health (wizard)
    this->modifyXP(40);
    this->range = false;      // close range enemy
    this->ability = "Hand Axe!";
    this->abilityDamage = 6;
}