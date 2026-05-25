#pragma once
#include <string>

using std::string;

class area {
    public:
    area(string aName, unsigned int aLev, string bName);
    string areaName;
    unsigned int areaLevel;
    string bossName;
    string enemyType;
    string getName();
    unsigned int getLev();
    string getBossName();
    string getEnemyType();
    // string override talk();

    protected:
    unsigned int enemyCount;
    unsigned int getEnmC();
    void changeEnmC(int);

};