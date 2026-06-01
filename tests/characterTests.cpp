#include "gtest/gtest.h"
#include "../header/archer.h"
#include "../header/enemy.h"
#include "../header/thief.h"
#include "../header/warrior.h"
#include "../header/wizard.h"
#include "../header/shopkeeper.h"
#include "../header/blacksmith.h"
#include "../header/witch.h"
#include "../header/commoner.h"
#include "../header/companion.h"
#include "../header/bandit.h"
#include "../header/basilisk.h"
#include "../header/bossClass.h"
#include "../header/cerberus.h"
#include "../header/dryad.h"
#include "../header/Elf.h"
#include "../header/enemy.h"
#include "../header/gargoyle.h"
#include "../header/goblin.h"
#include "../header/mirage.h"
#include "../header/mummy.h"
#include "../header/necromancer.h"
#include "../header/sorcererDragon.h"
#include "../header/vampireSpawn.h"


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

TEST(enemyTest, createGoblin) {
    Goblin newEnemy;
    EXPECT_EQ(newEnemy.getAbilityName(), "Club!");
}

TEST(enemyTest, createBandit) {
    Bandit newBandit;
    EXPECT_EQ(newBandit.getAbilityName(), "Hand Axe!");
}

TEST(enemyTest, createVampireSpawn) {
    vampireSpawn newVampire;
    EXPECT_EQ(newVampire.getAbilityName(), "Bite!");
}

TEST(enemyTest, mirageHealth) {
    Mirage newMirage;
    EXPECT_EQ(newMirage.getHealth(), 20);
}

TEST(enemyTest, createMummy) {
    Mummy newMummy;
    EXPECT_EQ(newMummy.getAttackDamage(), 15);
}

TEST(enemyTest, createDryad) {
    Dryad newDryad;
    EXPECT_EQ(newDryad.getAbilityName(), "Heal!");
}


TEST(bossClassTest, createElf) {
    Elf newBossElf;
    EXPECT_EQ(newBossElf.getAbilityName(), "Whipping Vines!");
}

TEST(bossClassTest, createGargoyle) {
    Gargoyle newBossGargoyle;
    EXPECT_EQ(newBossGargoyle.getAbilityName(), "Sharp Claws!");
}

TEST(bossClassTest, createBasilisk) {
    Basilisk newBossBasilisk;
    EXPECT_EQ(newBossBasilisk.getAbilityName(), "Petrify!");
}

TEST(bossClassTest, createCerberus) {
    Cerberus newBossCerberus;
    EXPECT_EQ(newBossCerberus.getAbilityDamage(), 25);
}

TEST(bossClassTest, createNecromancer) {
    Necromancer newBossNeceromancer;
    EXPECT_EQ(newBossNeceromancer.getAbilityName(), "Health Stealer!");
}

TEST(bossClassTest, createSorcererDragon) {
    sorcererDragon newBossSorcererDragon;
    EXPECT_EQ(newBossSorcererDragon.getAbilityName(), "Powerful Magic & Fire Breathing!");
}

