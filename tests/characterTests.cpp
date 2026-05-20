#include "gtest/gtest.h"
#include "../header/archer.h"
#include "../header/enemy.h"
#include "../header/npc.h"
#include "../header/thief.h"
#include "../header/warrior.h"
#include "../header/wizard.h"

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
