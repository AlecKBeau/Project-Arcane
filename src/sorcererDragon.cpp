#include "../header/sorcererDragon.h"
#include "../header/bossClass.h"

using namespace std;

sorcererDragon::sorcererDragon() : bossClass("Sorcerer and his Dragon") {
    this->setLevel(12);
    this->attackDamage = 30;                  // Last stage = more damage done to opponenets
    this->defense = 4;                        //
    this->setHealth(90);                      // Stage 4 boss
    this->modifyXP(10000);
    this->range = true;                       // long range enemy
    this->ability = "Powerful Magic & Fire Breathing!";  // One can use dark magic and the other can fry opponents
    this->abilityDamage = 35;                 // If enemy uses ability, use turn again
}