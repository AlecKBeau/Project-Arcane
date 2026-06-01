#pragma once 
#include "subArea.h"

class castle : public subArea {
    public:
    castle();
    void goTo(Player*) override;
};