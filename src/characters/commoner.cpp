#include "../../header/characters/commoner.h"
#include "../../header/characters/npc.h"
using namespace std;

Commoner::Commoner() : NPC("Commoner") {
    this->setLevel(1);
    this->purpose = "Provides backgound information of journey or the storyline!";
}

string Commoner::getPurpose() {
    return purpose;
}