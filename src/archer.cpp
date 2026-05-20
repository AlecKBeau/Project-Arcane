#include "../header/archer.h"
#include "../header/player.h"
using namespace std;

Archer::Archer() : Player("Archer") {
    this->setMaxHealth(12);
    this->modifyHealth(getMaxHealth());
    this->modifyReqXP(50);
    this->setAbility();
}

void Archer::setAbility() {
    this->ability = "Multi Arrow Attack!";
}

string Archer::getAbility() {
    return this->ability;
}

int Archer::getAbilityDamage() {
    // weapon damage needed from Items class
    return 0;
}