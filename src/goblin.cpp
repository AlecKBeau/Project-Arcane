#include "../header/goblin.h"
#include "../header/enemy.h"

using namespace std;

Goblin::Goblin() : Enemy("Goblin") {
    this->setLevel(4);
    this->attackDamage = 8;     // second stage in the game requires more damage from opponents
    this->defense = 1;          // A bit more defense now
    this->setHealth(10);        // Player's should have solid leveled weapons by now
    this->modifyXP(150);       // second stage and player's are going to start needing more XP
    this->range = false;        // close range enemy
    this->ability = "Club!";
    this->abilityDamage = 10;
}