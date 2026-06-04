#include "../../header/characters/archer.h"
#include "../../header/characters/player.h"
using namespace std;

Archer::Archer() : Player("Archer") {
    this->setMaxHealth(12);
    this->setHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
    this->myWeapon = new weapon(2);
    this->myArmor = new armor(10);
}

void Archer::setAbility() {
    this->ability = "Multi Arrow Attack!";
}

string Archer::getAbility() {
    return this->ability;
}

int Archer::getAbilityDamage() {
    return (this->getWeapon()->getHigh() + (this->getWeapon()->getHigh() / 2));
}

void Archer::increaseStat() {
    dexterity++;
}

int Archer::getStat() {
    return this->dexterity;
}


void Archer::levelUp() {
    this->setLevel(this->getLevel() + 1);
    this->setMaxHealth(this->getMaxHealth() + 4);
    this->increaseStat();
    this->modifyXP(-this->getReqXP());
    this->modifyReqXP(this->getReqXP() * 2);
}
