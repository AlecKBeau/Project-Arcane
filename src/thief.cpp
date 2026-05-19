#include "../header/thief.h"
#include "../header/player.h"
using namespace std;

Thief::Thief() : Player("Thief") {
    this->setMaxHealth(10);
    this->modifyHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
}

void Thief::setAbility() {
    this->ability = "Stealth!";
}

string Thief::getAbility() {
    return this->ability;
}

int Thief::getAbilityChance() {
    return this->abilityChance;
}