#pragma once
#include <string>
#include <iostream>
#include <vector>
#include "../characters/enemy.h"

using std::string;
using std::vector;
using std::cout;
using std::endl;

class area {
    public:
    area(); // Defult constructor, sets invalid values
    area(string aName); // Has casses for the four areas, invalid values otherwise
    string getName(); // Returns area name
    unsigned int getLev(); // Retuens area level
    //Boss* getBoss();
    //vector<Enemy> getEnemies();
    Enemy* getEnemy(); //Gives an enemy to fight from Enemies vector
    virtual void subAreas(int) = 0; // Unique sub sreas withen the class. Eg castle
    void commonSubAreas(int); // Shared sub areas. Eg shop
    
    // string override talk();

    protected:
    unsigned int getEnmC(); // Returns Enemies size
    string bossName; // Holds area boss name
    vector<Enemy> Enemies; // Holds enemies in the area
    //vector<string> enemyType;
    string areaName; // Holds area name
    unsigned int areaLevel; // Holds area level


};