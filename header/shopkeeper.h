#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "../header/npc.h"
#include "../header/inventory.h"
using namespace std;

class Shopkeeper : public NPC {
    public:
        Shopkeeper();
        string getPurpose() override;
        // make function for inventory
    
    private:
        string purpose;
        inventory* shopkeeperInventory;
};


#endif //SHOPKEEPER_H