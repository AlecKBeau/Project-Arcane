#pragma once

#include "area.h"
#include "shopkeeper.h"

class Dungeon : public area {
    protected:

    public:
      Dungeon();
      ~Dungeon();
      subArea* subAreas(int) override;
};