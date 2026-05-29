#include "gtest/gtest.h"
#include "../header/characters/archer.h"
#include "../header/characters/enemy.h"
#include "../header/characters/thief.h"
#include "../header/characters/warrior.h"
#include "../header/characters/wizard.h"
#include "../header/characters/shopkeeper.h"
#include "../header/characters/blacksmith.h"
#include "../header/characters/witch.h"
#include "../header/characters/commoner.h"
#include "../header/characters/companion.h"


TEST(archerTest, createArcher) {
    Archer newArcher;
    EXPECT_EQ(newArcher.getAbility(), "Multi Arrow Attack!");
}

TEST(thiefTest, createThief) {
    Thief newThief;
    EXPECT_EQ(newThief.getAbility(), "Stealth!");
}

TEST(warriorTest, createWarrior) {
    Warrior newWarrior;
    EXPECT_EQ(newWarrior.getAbility(), "Smite!");
}

TEST(wizardTest, createWizard) {
    Wizard newWizard;
    EXPECT_EQ(newWizard.getAbility(), "Spell Book!");
}

TEST(characterTest, checkHealth) {
    Character newCharacter;
    EXPECT_EQ(newCharacter.getHealth(), 1);
}

TEST(characterTest, checkLevel) {
    Character newChar;
    EXPECT_EQ(newChar.getLevel(), 1);
}

TEST(characterTest, checkXP) {
    Character XPcheck;
    EXPECT_EQ(XPcheck.getXP(), 0);
}

TEST(characterTest, checkReqXP) {
    Character REQXPcheck;
    EXPECT_EQ(REQXPcheck.getReqXP(), 10);
}

TEST(shopkeeperTest, createShopkeeper) {
    Shopkeeper newShopkeeper;
    EXPECT_EQ(newShopkeeper.getPurpose(), "Sells or trades tools!");
}

TEST(blacksmithTest, createBlacksmith) {
    Blacksmith newBlacksmith;
    EXPECT_EQ(newBlacksmith.getPurpose(), "Sells or upgrades weapons!");
}

TEST(witchTest, createWitch) {
    Witch newWitch;
    EXPECT_EQ(newWitch.getPurpose(), "Sells or trades potions and spells!");
}

TEST(commonerTest, createCommoner) {
    Commoner newCommoner;
    EXPECT_EQ(newCommoner.getPurpose(), "Provides backgound information of journey or the storyline!");
}

TEST(companionTest, createCompanion) {
    Companion newCompanion("Archer");
    EXPECT_EQ(newCompanion.getCompanion()->getAbility(), "Multi Arrow Attack!");
}
