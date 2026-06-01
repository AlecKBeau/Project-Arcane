#pragma once

#include "area.h"
#include "../characters/shopkeeper.h"

class Desert : public area  {
    protected:
    

    public:
      Desert();
      void subAreas(int) override;
      
};