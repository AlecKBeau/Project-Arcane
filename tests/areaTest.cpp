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

TEST(desertTest, desertConstructer) {
   Desert desertTest;
    EXPECT_EQ(desertTest.getLev(), 3);
}

TEST(dungeonTest, dungeonConstructer) {
    Dungeon dungeonTest;
    EXPECT_EQ(dungeonTest.getLev(), 4);
}
