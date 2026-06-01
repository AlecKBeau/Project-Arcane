#pragma once 
#include "subArea.h"

class abandonedCells : public subArea {
    public:
    abandonedCells();
    void goTo(Player*) override;
};