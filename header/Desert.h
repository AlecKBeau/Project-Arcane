#pragma once

#include "area.h"
#include "shopkeeper.h"

class Desert : public area  {
    protected:
    

    public:
      Desert();
      void subAreas(int) override;
      
};