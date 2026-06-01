#include "../header/enemy.h"
#include "../header/mirage.h"

using namespace std;

Mirage::Mirage() : Enemy("Mirage") {
    this->setLevel(8);
    this->attackDamage = 18;
    this->defense = 1;
    this->setHealth(20);
    this->modifyXP(400);
    this->range = false;                     // close range attacks
    this->ability = "Illusions!";          // Attack "Illusions!" causes opponenets to miss their attacks
    this->abilityDamage = 50;              // 50% chance to miss shot
    this->illusioned = true;
}

bool Mirage::illusionUsed() {
    bool temp = illusioned;
    illusioned = false;
    return temp;
}

void Mirage::setIllusion() {
    illusioned = true;
}