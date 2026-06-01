#pragma once 
#include "subArea.h"

class oilDunes : public subArea {
    public:
    oilDunes();
    void goTo(Player*) override;
};