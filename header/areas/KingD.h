#pragma once

#include "area.h"
#include "../characters/shopkeeper.h"

class KingD : public area {
    protected:

    public:
      KingD();
      void subAreas(int) override;
};

// add shopkeeper object for shop