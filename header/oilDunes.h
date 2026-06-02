#pragma once 
#include "subArea.h"

class oilDunes : public subArea {
    public:
    oilDunes();
    string goTo(Player*, int) override;
};