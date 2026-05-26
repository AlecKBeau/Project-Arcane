#pragma once
#include <string>
#include <vector>

using std::string;
using std::vector;

class area {
    public:
    area();
    area(string aName, unsigned int aLev, string bName);
    string getName();
    unsigned int getLev();
    string getBossName();
    vector<string> getEnemyType();
    bool areaAccess(int); // To be implemented, would result in instant death of player lev < area lev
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