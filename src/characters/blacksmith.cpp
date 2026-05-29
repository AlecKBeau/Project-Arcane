#include "../../header/characters/blacksmith.h"
#include "../../header/characters/npc.h"
using namespace std;

Blacksmith::Blacksmith() : NPC("Blacksmith") {
    this->setLevel(1);
    this->purpose = "Sells or upgrades weapons!";
}

string Blacksmith::getPurpose() {
    return purpose;
}