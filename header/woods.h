#pragma once 
#include "subArea.h"

class woods : public subArea {
    public:
    woods();
    void goTo(Player*) override;
};