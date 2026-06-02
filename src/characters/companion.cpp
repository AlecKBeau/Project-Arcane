#include "../../header/characters/companion.h"
#include "../../header/characters/npc.h"
using namespace std;

string Companion::getPurpose() {
    return this->purpose;
}

string Companion::getAbility() {
    return this->ability;
}

int Companion::getAbilityDamage() {
    return this->abilityDamage;
}
