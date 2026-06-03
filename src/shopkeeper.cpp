#include "../header/shopkeeper.h"
#include "../header/npc.h"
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