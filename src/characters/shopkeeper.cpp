#include "../../header/characters/shopkeeper.h"
#include "../../header/characters/npc.h"
using namespace std;

Shopkeeper::Shopkeeper() : NPC("Shopkeeper") {
    this->setLevel(1);
    this->purpose = "Sells or trades tools!";
    this->npcInventory->addItem(17);
    this->npcInventory->addItem(17);
    this->npcInventory->addItem(17);
    this->npcInventory->addItem(17);
}

string Shopkeeper::getPurpose() {
    return purpose;
}