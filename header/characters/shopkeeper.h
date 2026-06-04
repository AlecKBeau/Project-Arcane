#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "npc.h"
#include "../items/inventory.h"
using namespace std;

class Shopkeeper : public NPC {
    public:
        Shopkeeper();
        string getPurpose() override;
};


#endif //SHOPKEEPER_H