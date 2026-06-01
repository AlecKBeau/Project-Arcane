#pragma once 
#include "subArea.h"

class hut : public subArea {
    public:
    hut();
    void goTo(Player*) override;
};