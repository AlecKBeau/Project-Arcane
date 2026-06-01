#include "../header/gargoyle.h"
#include "../header/bossClass.h"

using namespace std;

Gargoyle::Gargoyle() : bossClass("Gargoyle") {
    this->setLevel(3);
    this->attackDamage = 8;     // first stage in the game requires more damage from opponents
    this->defense = 1;          // start adding a little defense
    this->setHealth(10);        // Still stage 1 - wanting this boss to be slightly more powerful but not by much
    this->modifyXP(300);
    this->range = false;        // close range enemy
    this->ability = "Sharp Claws!";
    this->abilityDamage = 12;
}