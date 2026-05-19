#include "../header/wizard.h"
#include "../header/player.h"
using namespace std;

Wizard::Wizard() : Player("Wizard") {
    this->setMaxHealth(8);
    this->modifyHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
}

void Wizard::setAbility() {
    this->ability = "Spell Book!";
}

string Wizard::getAbility() {
    return this->ability;
}

int Wizard::getAbilityDamage() {
    // weapons needed for ability damage
    // ability damage = weapon damage + spell damage
    return 0;
}