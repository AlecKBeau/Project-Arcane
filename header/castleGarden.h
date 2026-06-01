#pragma once 
#include "subArea.h"

class castleGarden : public subArea {
    public:
    castleGarden();
    void goTo(Player*) override;
};