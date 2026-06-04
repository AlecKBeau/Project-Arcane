#include "../../header/characters/witch.h"
#include "../../header/characters/npc.h"
using namespace std;

Witch::Witch() : NPC("Witch") {
    this->setLevel(1);
    this->purpose = "Sells or trades potions and spells!";
    this->npcInventory->addItem(15);
    this->npcInventory->addItem(15);
    this->npcInventory->addItem(15);
    this->npcInventory->addItem(15);
    this->npcInventory->addItem(16);
    this->npcInventory->addItem(16);
    this->npcInventory->addItem(16);
    this->npcInventory->addItem(16);
}

string Witch::getPurpose() {
    return purpose;
}
