#ifndef BLACKSMITH_H
#define BLACKSMITH_H
#include "../header/npc.h"
using namespace std;

class Blacksmith : public NPC {
    public:
        Blacksmith();
        string getPurpose() override;
    
    private:
        string purpose;
        // need inventory
};

#endif //BLACKSMITH_H