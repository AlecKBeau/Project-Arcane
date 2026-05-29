#pragma once

#include "area.h"
#include "../characters/shopkeeper.h"

class Dungeon : public area {
    protected:

    public:
      Dungeon();
      void subAreas(int) override;
};