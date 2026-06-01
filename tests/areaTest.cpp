#include "gtest/gtest.h"
#include "../header/area.h"
#include "../header/KingD.h"
#include "../header/Forest.h"
#include "../header/Desert.h"
#include "../header/Dungeon.h"
#include "../header/shop.h"
#include "../header/battleArena.h"

TEST(kingDTest, kingConstructer) {
    KingD kingTest;
    EXPECT_EQ(kingTest.getLev(), 1);
    EXPECT_EQ(kingTest.subAreas(0)->getName(),"Castle");
    //kingTest.~KingD();
}

TEST(forestTest, forestConstructer) {
   Forest forestTest;
    EXPECT_EQ(forestTest.getName(), "Forest");
    EXPECT_EQ(forestTest.subAreas(0)->getName(),"Hut");
}

TEST(desertTest, desertConstructer) {
   Desert desertTest;
    EXPECT_EQ(desertTest.getLev(), 3);
    EXPECT_EQ(desertTest.subAreas(1)->getName(),"Sand Cave");
}

TEST(dungeonTest, dungeonConstructer) {
    Dungeon dungeonTest;
    EXPECT_EQ(dungeonTest.getLev(), 4);
    EXPECT_DEATH(dungeonTest.subAreas(9)->getName(),"");
}

TEST(getSubsIndexTest, getSub) {
    KingD getSubT;
    EXPECT_EQ(getSubT.getSubsIndex(), "0 Castle 1 Castle Garden ");
}

TEST(subDesctest, getDesc) {
    KingD descT;
    string testS;
    testS = "Everything is Green as wide as someone can see \n";
    testS+= "Yet behind every tree, a fallen knight can creep"; 
    EXPECT_EQ(descT.subAreas(1)->getAreaDesc(), testS);
}

// Add more tests, esp for shop & arena