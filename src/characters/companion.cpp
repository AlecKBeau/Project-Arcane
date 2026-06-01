#include "../../header/characters/companion.h"
#include "../../header/characters/npc.h"
using namespace std;

Companion::Companion(string type) : NPC("Companion") {
    if (type == "Archer") {
        companion = new Archer;
    } else if (type == "Wizard") {
        companion = new Wizard;
    } else if (type == "Warrior") {
        companion = new Warrior;
    } else if (type == "Thief") {
        companion = new Thief;
    }
}

Companion::~Companion() {
    delete companion;
}

Player* Companion::getCompanion() {
    return companion;
}

string Companion::getPurpose() {
    return this->purpose;
}

string Companion::getAbility() {
    return this->ability;
}

int Companion::getAbilityDamage() {
    return this->abilityDamage;
}
