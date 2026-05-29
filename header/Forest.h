#pragma once

#include "area.h"
#include "shopkeeper.h"

class Forest : public area {
    protected:

    public:
      Forest();
       void subAreas(int) override;
};