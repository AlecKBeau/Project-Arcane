#include "../../header/characters/witch.h"
#include "../../header/characters/npc.h"
using namespace std;

Witch::Witch() : NPC("Witch") {
    this->setLevel(1);
    this->purpose = "Sells or trades potions and spells!";
}

string Witch::getPurpose() {
    return purpose;
}