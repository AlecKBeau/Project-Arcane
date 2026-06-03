#include "../../header/characters/wizard.h"
#include "../../header/characters/player.h"
using namespace std;

Wizard::Wizard() : Player("Wizard") {
    this->setMaxHealth(8);
    this->setHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
    this->cooldown = 1;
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
    // ability damage = weapon damage + spell damage
    return this->myWeapon->getHigh() + 5;
}

void Wizard::resetCooldown() {
    this->cooldown = 2;
}
