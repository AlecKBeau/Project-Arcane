#include "gtest/gtest.h"
#include "../header/area.h"

TEST(areaTest, constructer) {
    area areaTest("fland",2,"cs111");
    EXPECT_EQ(areaTest.getLev(), 2);
    EXPECT_EQ(areaTest.getName(), "fland");
    EXPECT_EQ(areaTest.getBossName(), "cs111");
}

