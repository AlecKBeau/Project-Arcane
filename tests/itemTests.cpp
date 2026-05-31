#include "gtest/gtest.h"
#include "../header/items/inventory.h"
#include "../header/items/itemPrinter.h"

TEST(itemTests, falseItem) {
    EXPECT_ANY_THROW(item noItem(999));
}

TEST(itemTests, enhanceWeapon) {
    itemList gameList;
    weapon* testWeapon = dynamic_cast<weapon*>(gameList.findItem(1));
    testWeapon->enhance();
    EXPECT_EQ(testWeapon->getLev(), 1);
}

TEST(itemTests, enhanceArmor) {
    itemList gameList;
    armor* testArmor = dynamic_cast<armor*>(gameList.findItem(13));
    testArmor->enhance();
    testArmor->enhance();
    EXPECT_EQ(testArmor->getLev(), 2);
}

TEST(itemListTests, description) {
    itemList firstTest;
    item* itemZero = firstTest.findItem(0);
    EXPECT_EQ(itemZero->getDesc(), "\"The forest is getting dangerous. We need help\"");
}

TEST(itemListTests, name) {
    itemList secondTest;
    item* itemZero = secondTest.findItem(0);
    EXPECT_EQ(itemZero->getName(), "Old Letter");
}

TEST(itemListTests, usability) {
    itemList thirdTest;
    item* itemZero = thirdTest.findItem(0);
    EXPECT_EQ(itemZero->getUsability(), 0);
}

TEST(itemListTests, equipability) {
    itemList fourthTest;
    item* itemZero = fourthTest.findItem(0);
    EXPECT_EQ(itemZero->getEquipability(), 0);
}

TEST(itemListTests, falseItem) {
    itemList fifthTest;
    EXPECT_EQ(fifthTest.findItem(999), nullptr);
}

TEST(itemListTests, weapon) {
    itemList sixthTest;
    item* itemOne = sixthTest.findItem(1);
    EXPECT_EQ(itemOne->getName(), "Rusty Shortsword");
}

TEST(itemListTests, armor) {
    itemList seventhTest;
    item* itemTwo = seventhTest.findItem(9);
    EXPECT_EQ(itemTwo->getEquipability(), 1);
}

TEST(itemListTests, consumable) {
    itemList eighthTest;
    consumable* itemThree = dynamic_cast<consumable*>(eighthTest.findItem(15));
    EXPECT_EQ(itemThree->getAction(), "Heals");
}

TEST(printTests, printItem) {
    itemList printTest;
    item* itemZero = printTest.findItem(0);;
    itemPrinter printer;
    testing::internal::CaptureStdout();
    printer.printItem(itemZero);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_EQ(output, "\x1B[1m\x1B[4mOld Letter\x1B[0m:\n\n\"The forest is getting dangerous. We need help\".\n\nThis item is \x1B[31mnot \x1B[0musable.\n\nThis item is \x1B[31mnot \x1B[0mequipable.\n\nValue: \x1B[33m5\x1B[0m\n");
}
