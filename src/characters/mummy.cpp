#include "../../header/characters/mummy.h"

using namespace std;

Mummy::Mummy() : Enemy("Mummy") {
    this->setLevel(7);
    this->attackDamage = 15;
    this->defense = 3;
    this->setMaxHealth(34);
    this->modifyXP(800);
    this->range = true;                     // long range attacks
    this->ability = "Sand Storm!";          // Attack "Illusions!" causes opponenets to miss their attacks
    this->abilityDamage = 18;
}