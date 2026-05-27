#pragma once
#include <string>
#include <vector>

using std::string;
using std::vector;

class area {
    public:
    area();
    area(string aName);
    string getName();
    unsigned int getLev();
    //Boss* getBoss();
    //vector<enemy> getEnemies();
    
    // string override talk();

    protected:
    unsigned int enemyCount;
    unsigned int getEnmC();
    void changeEnmC(int);
    string bossName;
    vector<string> enemyType;
    string areaName;
    unsigned int areaLevel;

};