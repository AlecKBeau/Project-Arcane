#pragma once 
#include "subArea.h"

class lavaWells : public subArea {
    public:
    lavaWells();
    string goTo(Player*, int) override;
};