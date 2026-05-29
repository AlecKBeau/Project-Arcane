#include "../../header/characters/warrior.h"
#include "../../header/characters/player.h"
using namespace std;

Warrior::Warrior () : Player("Warrior") {
    this->setMaxHealth(16);
    this->setHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
    this->myWeapon = new weapon(1);
    this->myArmor = new armor(9);
}

void Warrior::setAbility() {
    this->ability = "Smite!";
}

string Warrior::getAbility() {
    return this->ability;
}

int Warrior::getAbilityDamage() {
    return 2*(this->getWeapon()->getHigh());
}