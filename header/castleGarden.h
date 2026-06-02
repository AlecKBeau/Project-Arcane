#pragma once 
#include "subArea.h"

class castleGarden : public subArea {
    public:
    castleGarden();
    string goTo(Player*, int) override;
};