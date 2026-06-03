#include "../../header/characters/thief.h"
#include "../../header/characters/player.h"
using namespace std;

Thief::Thief() : Player("Thief") {
    this->setMaxHealth(10);
    this->setHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
    this->myWeapon = new weapon(4);
    this->myArmor = new armor(10);
}

void Thief::setAbility() {
    this->ability = "Stealth!";
    this->abilityChance = 60;
}

string Thief::getAbility() {
    return this->ability;
}

int Thief::getAbilityChance() {
    return this->abilityChance;
}

void Thief::increaseStat() {
    this->abilityChance += 5;
}

int Thief::getStat() {
    return this->getAbilityChance();
}


void Thief::levelUp() {
    this->setLevel(this->getLevel() + 1);
    this->setMaxHealth(this->getMaxHealth() + 3);
    this->increaseStat();
    this->modifyXP(-this->getReqXP());
    this->modifyReqXP(this->getReqXP() * 2);
}