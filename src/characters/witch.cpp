#include "../../header/characters/witch.h"
#include "../../header/characters/npc.h"
using namespace std;

Witch::Witch(int level) : NPC("Witch") {
    this->setLevel(1);
    this->purpose = "Sells or trades potions and spells!";
    this->witchInventory->addItem(15);
    this->witchInventory->addItem(15);
    this->witchInventory->addItem(15);
    this->witchInventory->addItem(15);
    this->witchInventory->addItem(16);
    this->witchInventory->addItem(16);
    this->witchInventory->addItem(16);
    this->witchInventory->addItem(16);
}

Witch::~Witch() {
    delete witchInventory;
}

string Witch::getPurpose() {
    return purpose;
}

inventory* Witch::getInventory() {
    return this->witchInventory;
}