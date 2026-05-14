#include "gtest/gtest.h"
#include "../header/itemList.h"

TEST(itemListTests, firstItem) {
    itemList firstTest;
    item* itemZero = firstTest.findItem(0);
    std::string descriptionZero = itemZero->getDesc();
    std::string comparison = "Placeholder: itemID #0";
    EXPECT_EQ(itemZero->getDesc(), "Placeholder: itemID #0");
}
