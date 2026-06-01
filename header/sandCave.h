#pragma once 
#include "subArea.h"

class sandCave : public subArea {
    public:
    sandCave();
    void goTo(Player*) override;
};