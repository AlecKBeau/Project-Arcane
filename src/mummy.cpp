#include "../header/enemy.h"
#include "../header/mummy.h"

using namespace std;

Mummy::Mummy() : Enemy("Mummy") {
    this->setLevel(7);
    this->attackDamage = 15;
    this->defense = 2;
    this->setHealth(15);
    this->modifyXP(800);
    this->range = true;                     // long range attacks
    this->ability = "Sand Storm!";          // Attack "Illusions!" causes opponenets to miss their attacks
    this->abilityDamage = 18;
}