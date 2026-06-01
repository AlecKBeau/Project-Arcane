#include "../header/cerberus.h"
#include "../header/bossClass.h"

using namespace std;

Cerberus::Cerberus() : bossClass("Cerberus") {
    this->setLevel(10);
    this->attackDamage = 20;                 // Last stage = more damage done to opponenets
    this->defense = 3;                       //
    this->setHealth(40);                     // Stage 4 enemy
    this->modifyXP(1000);
    this->range = false;                      // close range enemy
    this->ability = "Chomp!";                 // Can turn opponents to stone
    this->abilityDamage = 25;                 // 3 dog heads in one body
}