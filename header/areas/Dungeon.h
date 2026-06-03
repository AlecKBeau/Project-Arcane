#ifndef DUNGEON_H
#define DUNGEON_H

#include "area.h"

class Dungeon : public area {
    public:
        Dungeon();

        Cerberus* getCerb();
        Necromancer* getNecro();
        void getAreas(std::queue<subArea*>&) override;
};

#endif // DUNGEON_H