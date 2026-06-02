#pragma once 
#include "subArea.h"

class sandCave : public subArea {
    public:
    sandCave();
    string goTo(Player*, int) override;
};