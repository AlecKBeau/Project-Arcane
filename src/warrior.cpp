#include "../header/warrior.h"
#include "../header/player.h"
using namespace std;

Warrior::Warrior () : Player("Warrior") {
    this->setMaxHealth(16);
    this->modifyHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
}

void Warrior::setAbility() {
    this->ability = "Smite!";
}

string Warrior::getAbility() {
    return this->ability;
}

int Warrior::getAbilityDamage() {
    // weapon damage needed from Items class
    // 2x the weapon damage for their ability
    return 0;
}