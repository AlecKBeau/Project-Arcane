#include "../../header/characters/blacksmith.h"
#include "../../header/characters/npc.h"
using namespace std;

Blacksmith::Blacksmith(int level) : NPC("Blacksmith") {
    this->setLevel(level);
    this->purpose = "Sells or upgrades weapons!";
    if (level == 1) {
        this->blacksmithInventory->addItem(1);
        this->blacksmithInventory->addItem(2);
        this->blacksmithInventory->addItem(3);
        this->blacksmithInventory->addItem(4);
        this->blacksmithInventory->addItem(9);
        this->blacksmithInventory->addItem(10);
        this->blacksmithInventory->addItem(11);
    } else {
        this->blacksmithInventory->addItem(5);
        this->blacksmithInventory->addItem(6);
        this->blacksmithInventory->addItem(7);
        this->blacksmithInventory->addItem(8);
        this->blacksmithInventory->addItem(12);
        this->blacksmithInventory->addItem(13);
        this->blacksmithInventory->addItem(14);
    }
}

Blacksmith::~Blacksmith() {
    delete blacksmithInventory;
}

string Blacksmith::getPurpose() {
    return purpose;
}

inventory* Blacksmith::getInventory() {
    return this->blacksmithInventory;
}