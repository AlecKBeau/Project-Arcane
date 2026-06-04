#include "../../header/characters/blacksmith.h"
#include "../../header/characters/npc.h"
using namespace std;

Blacksmith::Blacksmith(int level) : NPC("Blacksmith") {
    this->setLevel(level);
    this->purpose = "Sells or upgrades weapons!";
    if (level == 1) {
        this->npcInventory->addItem(1);
        this->npcInventory->addItem(2);
        this->npcInventory->addItem(3);
        this->npcInventory->addItem(4);
        this->npcInventory->addItem(9);
        this->npcInventory->addItem(10);
        this->npcInventory->addItem(11);
    } else {
        this->npcInventory->addItem(5);
        this->npcInventory->addItem(6);
        this->npcInventory->addItem(7);
        this->npcInventory->addItem(8);
        this->npcInventory->addItem(12);
        this->npcInventory->addItem(13);
        this->npcInventory->addItem(14);
    }
}

string Blacksmith::getPurpose() {
    return purpose;
}
