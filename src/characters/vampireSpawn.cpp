#include "../../header/characters/vampireSpawn.h"

vampireSpawn::vampireSpawn() : Enemy("Vampire Spawn") {
    this->setLevel(2);
    this->attackDamage = 5;     // slightly more damage but still should be low level
    this->defense = 0;
    this->setMaxHealth(18);         // same health as weakest player's starting health
    this->modifyXP(100);
    this->range = false;        // close range enemy
    this->ability = "Bite!";
    this->abilityDamage = 8;
}