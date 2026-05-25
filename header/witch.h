#ifndef WITCH_H
#define WITCH_h
#include "../header/npc.h"
using namespace std;

class Witch : public NPC {
    public:
        Witch();
        string getPurpose() override;
    
    private:
        string purpose;
        // need inventory
};

#endif //WITCH