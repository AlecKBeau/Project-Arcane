#pragma once

#include "area.h"
#include "shopkeeper.h"

class Dungeon : public area {
    protected:

    public:
      Dungeon();
      void subAreas(int) override;
};