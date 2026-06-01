#include "gtest/gtest.h"
#include "../header/area.h"
#include "../header/KingD.h"
//#include "../header/Forest.h"
//#include "../header/Desert.h"
//#include "../header/Dungeon.h"
#include "../header/shop.h"
#include "../header/battleArena.h"

TEST(kingDTest, kingConstructer) {
    KingD kingTest;
    EXPECT_EQ(kingTest.getLev(), 1);
    //kingTest.~KingD();
}

/*TEST(forestTest, forestConstructer) {
   Forest forestTest;
    EXPECT_EQ(forestTest.getName(), "Forest");
}

TEST(desertTest, desertConstructer) {
   Desert desertTest;
    EXPECT_EQ(desertTest.getLev(), 3);
}

TEST(dungeonTest, dungeonConstructer) {
    Dungeon dungeonTest;
    EXPECT_EQ(dungeonTest.getLev(), 4);
}*/


// Add more tests, esp for shop & arena