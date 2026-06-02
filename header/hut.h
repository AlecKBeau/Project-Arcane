#pragma once 
#include "subArea.h"

class hut : public subArea {
    public:
    hut();
    string goTo(Player*, int) override;
};