#pragma once
#include <string>
#include "player.h"

using std::string;

class subArea {
    public:
    subArea(string);
    virtual string goTo(Player*, int) = 0; // traverses the sub area
    string getName();
    string getAreaDesc(); 

    protected:
    string subName;
    string areaDesc; // Describes scenary for the area
    // If goTo functionality is approved, areaDesc will probably be deleted 

};