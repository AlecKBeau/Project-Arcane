#include "../header/thief.h"
#include "../header/player.h"
using namespace std;

Thief::Thief() : Player("Thief") {
    setMaxHealth(10);
    modifyHealth(getMaxHealth());
    modifyReqXP(50);
}

void Thief::setAbility() {
    ability = "Stealth!";
}

string Thief::getAbility() {
    return ability;
}

int Thief::getAbilityChance() {
    return abilityChance;
}