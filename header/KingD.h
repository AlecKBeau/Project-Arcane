#pragma once

#include "area.h"

class KingD : public area {
    protected:

    public:
      KingD();
      ~KingD();
      subArea* subAreas(int) override;
};