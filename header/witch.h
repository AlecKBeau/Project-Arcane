#ifndef WITCH_H
#define WITCH_h
#include "../header/npc.h"
#include "../header/inventory.h"
using namespace std;

class Witch : public NPC {
    public:
        Witch();
        string getPurpose() override;
        // make function for inventory
    
    private:
        string purpose;
        inventory* witchInventory;
};

#endif //WITCH