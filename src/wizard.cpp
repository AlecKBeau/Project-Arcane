#include "../header/wizard.h"
#include "../header/player.h"
using namespace std;

Wizard::Wizard() : Player("Wizard") {
    this->setMaxHealth(8);
    this->setHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
    this->myWeapon = new weapon(3);
    this->myArmor = new armor(11);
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