#include "../header/wizard.h"
#include "../header/player.h"
using namespace std;

Wizard::Wizard() : Player("Wizard") {
    setMaxHealth(8);
    modifyHealth(getMaxHealth());
    modifyReqXP(50);
}

void Wizard::setAbility() {
    ability = "Spell Book!";
}

string Wizard::getAbility() {
    return ability;
}

int Wizard::getAbilityDamage() {
    // weapons needed for ability damage
    // ability damage = weapon damage + spell damage
}