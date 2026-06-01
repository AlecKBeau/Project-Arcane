#include "../header/necromancer.h"
#include "../header/bossClass.h"

using namespace std;

Necromancer::Necromancer() : bossClass("Necromancer") {
    this->setLevel(11);
    this->attackDamage = 25;                  // Last stage = more damage done to opponenets
    this->defense = 3;                        //
    this->setHealth(60);                      // Stage 4 enemy
    this->modifyXP(5000);
    this->range = true;                       // long range enemy
    this->ability = "Health Stealer!";        // Can take life or health away from opponent and heal themselves 
    this->abilityDamage = 15;                 // with it
}