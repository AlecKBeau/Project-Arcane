#pragma once 
#include "subArea.h"

class lavaWells : public subArea {
    public:
    lavaWells();
    void goTo(Player*) override;
};