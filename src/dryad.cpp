#include "../header/dryad.h"
#include "../header/enemy.h"

Dryad::Dryad() : Enemy("Dryad") {
    this->setLevel(5);           // Dryad's are a bit stronger than Goblin's
    this->attackDamage = 12;      // Since they use sharp spears and this is the 2nd area of the game
    this->defense = 2;           //
    this->setHealth(12);         // more health now that we are battling strong second stage enemies
    this->modifyXP(200);
    this->range = true;          // long range attacks
    this->ability = "Heal!";    // can heal themselves or others on their team, just not at the same time
    this->abilityDamage = 4;
}

