#ifndef BLACKSMITH_H
#define BLACKSMITH_H
#include "../header/npc.h"
#include "../header/inventory.h"
using namespace std;

class Blacksmith : public NPC {
    public:
        Blacksmith();
        string getPurpose() override;
        // make function for inventory
    
    private:
        string purpose;
        inventory* blacksmithInventory;
        
};

#endif //BLACKSMITH_H