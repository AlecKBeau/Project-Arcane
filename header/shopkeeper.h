#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "../header/npc.h"
using namespace std;

class Shopkeeper : public NPC {
    public:
        Shopkeeper();
        string getPurpose() override;
    
    private:
        string purpose;
        // need inventory
};


#endif //SHOPKEEPER_H