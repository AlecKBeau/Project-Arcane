#include "gtest/gtest.h"
#include "../header/areas/area.h"
#include "../header/areas/KingD.h"
#include "../header/areas/Forest.h"
#include "../header/areas/Desert.h"
#include "../header/areas/Dungeon.h"

TEST(kingDTest, kingConstructer) {
    KingD kingTest;
    EXPECT_EQ(kingTest.getLev(), 1);
}

TEST(kingDTest, kingLevels) {
    KingD kingTest;
    queue<subArea*> areaQ;
    kingTest.getAreas(areaQ);
    subArea* area;
    bool test = true;
    while(!areaQ.empty()) {
        area = areaQ.front();
        if(area == nullptr) test = false;
        areaQ.pop();
    }
    EXPECT_TRUE(test);
}

TEST(kingDTest, kingEnemies) {
    KingD kingTest;
    Enemy* enemy = kingTest.getEnemy();
    EXPECT_TRUE(dynamic_cast<Bandit*>(enemy) || dynamic_cast<vampireSpawn*>(enemy));
}

TEST(kingDTest, kingBoss) {
    KingD kingTest;
    bossClass* boss = kingTest.getBoss();
    EXPECT_TRUE(dynamic_cast<Gargoyle*>(boss));
}

TEST(forestTest, forestConstructer) {
   Forest forestTest;
    EXPECT_EQ(forestTest.getLev(), 2);
}

TEST(forestTest, forestLevels) {
    Forest forestTest;
    queue<subArea*> areaQ;
    forestTest.getAreas(areaQ);
    subArea* area;
    bool test = true;
    while(!areaQ.empty()) {
        area = areaQ.front();
        if(area == nullptr) test = false;
        areaQ.pop();
    }
    EXPECT_TRUE(test);
}

TEST(forestTest, forestEnemies) {
    Forest forestTest;
    Enemy* enemy = forestTest.getEnemy();
    EXPECT_TRUE(dynamic_cast<Dryad*>(enemy) || dynamic_cast<Goblin*>(enemy));
}

TEST(forestTest, forestBoss) {
    Forest forestTest;
    bossClass* boss = forestTest.getBoss();
    EXPECT_TRUE(dynamic_cast<Elf*>(boss));
}

TEST(desertTest, desertConstructer) {
   Desert desertTest;
    EXPECT_EQ(desertTest.getLev(), 3);
}

TEST(desertTest, desertLevels) {
    Desert desertTest;
    queue<subArea*> areaQ;
    desertTest.getAreas(areaQ);
    subArea* area;
    bool test = true;
    while(!areaQ.empty()) {
        area = areaQ.front();
        if(area == nullptr) test = false;
        areaQ.pop();
    }
    EXPECT_TRUE(test);
}

TEST(desertTest, desertEnemies) {
    Desert desertTest;
    Enemy* enemy = desertTest.getEnemy();
    EXPECT_TRUE(dynamic_cast<Mirage*>(enemy) || dynamic_cast<Mummy*>(enemy));
}

TEST(desertTest, desertBoss) {
    Desert desertTest;
    bossClass* boss = desertTest.getBoss();
    EXPECT_TRUE(dynamic_cast<Basilisk*>(boss));
}

TEST(dungeonTest, dungeonConstructer) {
    Dungeon dungeonTest;
    EXPECT_EQ(dungeonTest.getLev(), 4);
}

TEST(dungeonTest, dungeonLevels) {
    Dungeon dungeonTest;
    queue<subArea*> areaQ;
    dungeonTest.getAreas(areaQ);
    subArea* area;
    bool test = true;
    while(!areaQ.empty()) {
        area = areaQ.front();
        if(area == nullptr) test = false;
        areaQ.pop();
    }
    EXPECT_TRUE(test);
}

TEST(dungeonTest, dungeonEnemies) {
    Dungeon dungeonTest;
    Enemy* enemy = dungeonTest.getCerb();
    EXPECT_TRUE(dynamic_cast<Cerberus*>(enemy));
    enemy = dungeonTest.getNecro();
    EXPECT_TRUE(dynamic_cast<Necromancer*>(enemy));
}

TEST(dungeonTest, dungeonBoss) {
    Dungeon dungeonTest;
    bossClass* boss = dungeonTest.getBoss();
    EXPECT_TRUE(dynamic_cast<sorcererDragon*>(boss));
}
