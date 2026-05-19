#include "../header/archer.h"
#include "../header/player.h"
using namespace std;

Archer::Archer () : Player("Archer") {
    setMaxHealth(12);
    modifyHealth(getMaxHealth());
    modifyReqXP(50);
}

void Archer::setAbility() {
    ability = "Multi Arrow Attack!";
}

string Archer::getAbility() {
    return ability;
}

int Archer::getAbilityDamage() {
    // weapon damage needed from Items class
}