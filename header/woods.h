#pragma once 
#include "subArea.h"

class woods : public subArea {
    public:
    woods();
    string goTo(Player*, int) override;
};