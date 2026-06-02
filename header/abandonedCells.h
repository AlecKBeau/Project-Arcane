#pragma once 
#include "subArea.h"

class abandonedCells : public subArea {
    public:
    abandonedCells();
    string goTo(Player*,int) override;
};