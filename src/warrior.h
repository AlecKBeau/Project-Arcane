#include "../header/warrior.h"
#include "../header/player.h"
using namespace std;

Warrior::Warrior () : Player("Warrior") {
    setMaxHealth(16);
    modifyHealth(getMaxHealth());
    modifyReqXP(50);
}

void Warrior::setAbility() {
    ability = "Smite!";
}

string Warrior::getAbility() {
    return ability;
}

int Warrior::getAbilityDamage() {
    // weapon damage needed from Items class
    // 2x the weapon damage for their ability
}