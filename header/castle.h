#pragma once 
#include "subArea.h"

class castle : public subArea {
    public:
    castle();
    string goTo(Player*, int) override;
};