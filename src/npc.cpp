#include "../header/npc.h"
using namespace std;

NPC::NPC(string npcType) {
    this->name = npcType;
}

string NPC::getName() {
    return name;
}

string NPC::getPurpose() {
    return purpose;
}