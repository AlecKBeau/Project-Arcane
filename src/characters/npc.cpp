#include "../../header/characters/npc.h"
using namespace std;

NPC::NPC(string npcType) {
    this->name = npcType;
}

string NPC::getName() {
    return this->name;
}

string NPC::getPurpose() {
    return this->purpose;
}