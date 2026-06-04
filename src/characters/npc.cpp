#include "../../header/characters/npc.h"
using namespace std;

NPC::NPC(string npcType) {
    this->name = npcType;
}

NPC::~NPC() {
    delete this->npcInventory;
}

string NPC::getName() {
    return this->name;
}

string NPC::getPurpose() {
    return this->purpose;
}

inventory* NPC::getInventory() {
    return this->npcInventory;
}
