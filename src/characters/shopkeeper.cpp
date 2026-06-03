#include "../../header/characters/shopkeeper.h"
#include "../../header/characters/npc.h"
using namespace std;

Shopkeeper::Shopkeeper(int level) : NPC("Shopkeeper") {
    this->setLevel(level);
    this->purpose = "Sells or trades tools!";
    this->shopkeeperInventory;
}

Shopkeeper::~Shopkeeper() {
    delete shopkeeperInventory;
}

string Shopkeeper::getPurpose() {
    return purpose;
}