#pragma once
#include <string>
#include <iostream>
#include <vector>
#include "enemy.h"
#include "subArea.h"

using std::vector;
using std::cout;
using std::endl;

class area {
    public:
    area(); // Defult constructor, sets invalid values
    ~area();
    area(string aName); // Has casses for the four areas, invalid values otherwise
    string getName(); // Returns area name
    unsigned int getLev(); // Retuens area level
    //Boss* getBoss();
    //vector<Enemy> getEnemies();
    Enemy* getEnemy(); //Gives an enemy to fight from Enemies vector
    virtual subArea* subAreas(int) = 0; // Unique sub areas withen the class. Eg castle
    //int goToSubArea(); // Goes to the sub area and returns it index
    string getSubsIndex(); // returns a string with the subarea anmes and their index
    
    // string override talk();

    protected:
    unsigned int getEnmC(); // Returns Enemies size
    string bossName; // Holds area boss name
    vector<Enemy> Enemies; // Holds enemies in the area
    vector<subArea*> subAreasVec; // Holds pointers to sub areas of the area
    //vector<string> enemyType;
    string areaName; // Holds area name
    unsigned int areaLevel; // Holds area level


};