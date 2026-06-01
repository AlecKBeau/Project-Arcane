// Desert Enemy - creates illusions to trick player into missing their shot or misleading them closer or farther
// from enemy, close range due to sneaky attacks
// level 8

#ifndef MIRAGE_H
#define MIRAGE_H
#include "../header/enemy.h"
using namespace std;

class Mirage : public Enemy {
    public:
        Mirage();
        bool illusionUsed();
        void setIllusion();
    private:
        bool illusioned;
};

#endif //MIRAGE_H