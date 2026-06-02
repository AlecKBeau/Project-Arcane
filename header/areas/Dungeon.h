#ifndef DUNGEON_H
#define DUNGEON_H

#include "area.h"

class Dungeon : public area {
    public:
        Dungeon();

        Cerberus* getCerb();
        Necromancer* getNecro();
        std::queue<subArea*> getAreas() override;
};

#endif // DUNGEON_H