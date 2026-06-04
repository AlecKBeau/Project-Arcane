#include "../../header/characters/companion.h"
#include "../../header/characters/npc.h"
using namespace std;

Companion::Companion(string name) 
: NPC(name)
{
    this->purpose = "Companion";
}
Companion::~Companion() {}

string Companion::getPurpose() {
    return this->purpose;
}
string Companion::getAbilityName() {
    return this->abilityName;
}
int Companion::getAttackDamage() {
    return this->attackDamage;
}
int Companion::getAbilityDamage() {
    return this->abilityDamage;
}
int Companion::getAbilityChance() {
    return this->abilityChance;
}
