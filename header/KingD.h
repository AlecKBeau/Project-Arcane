#pragma once

#include "area.h"
#include "shopkeeper.h"

class KingD : public area {
    protected:

    public:
      KingD();
      void subAreas(int) override;
};

// add shopkeeper object for shop