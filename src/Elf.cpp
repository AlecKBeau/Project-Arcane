#include "../header/Elf.h"
#include "../header/bossClass.h"

using namespace std;

Elf::Elf() : bossClass("Elf") {
    this->setLevel(6);
    this->attackDamage = 15;                 // Second stage = more damage done to opponenets
    this->defense = 3;                       //
    this->setHealth(15);                     // Stage 2 boss
    this->modifyXP(500);
    this->range = true;                      // long range enemy
    this->ability = "Whipping Vines!";       // Can earth bend in a way
    this->abilityDamage = 20;
}