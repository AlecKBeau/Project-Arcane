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
#include "../header/characters/bandit.h"
#include "../header/characters/basilisk.h"
#include "../header/characters/bossClass.h"
#include "../header/characters/cerberus.h"
#include "../header/characters/dryad.h"
#include "../header/characters/Elf.h"
#include "../header/characters/enemy.h"
#include "../header/characters/gargoyle.h"
#include "../header/characters/goblin.h"
#include "../header/characters/mirage.h"
#include "../header/characters/mummy.h"
#include "../header/characters/necromancer.h"
#include "../header/characters/sorcererDragon.h"
#include "../header/characters/vampireSpawn.h"
#include "../header/characters/werewolf.h"
#include "../../header/characters/whitewalker.h"
#include "../../header/characters/motherofPalmFronds.h"
#include "../../header/characters/shrew.h"
#include "../../header/characters/mosquito.h"
#include "../../header/characters/puppetMaster.h"
#include "../../header/characters/demon.h"
#include "../../header/characters/witcher.h"
#include "../../header/characters/shrews.h"
#include "../../header/characters/retiredPirate.h"
#include "../../header/characters/camelWarrior.h"
#include "../../header/characters/hawk.h"
#include "../../header/characters/goldMiner.h"

#include "../header/characters/wolf.h"
#include "../header/characters/fairy.h"
#include "../header/characters/falcon.h"
#include "../header/characters/blackcat.h"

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
    Blacksmith newBlacksmith(1);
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
    EXPECT_EQ(newMirage.getHealth(), 50);
}

TEST(enemyTest, createMummy) {
    Mummy newMummy;
    EXPECT_EQ(newMummy.getAttackDamage(), 15);
}

TEST(enemyTest, createDryad) {
    Dryad newDryad;
    EXPECT_EQ(newDryad.getAbilityName(), "Heal!");
}

TEST(enemyTest, createWerewolf) {
    Werewolf newWerewolf;
    EXPECT_EQ(newWerewolf.getName(), "Werewolf");
}

TEST(enemyTest, createWhitewalker) {
    whitewalker newWhitewalker;
    newWhitewalker.freezeUsed();
    EXPECT_EQ(newWhitewalker.getAbilityDamage(), 20);
}

TEST(enemyTest, createMotherOfFronds) {
    motherofPalmFronds newmotherOfFronds;
    EXPECT_EQ(newmotherOfFronds.getName(), "Mother of Palm Fronds");
    EXPECT_EQ(newmotherOfFronds.blindnessAct(), false);
    newmotherOfFronds.notBlindness();
    EXPECT_EQ(newmotherOfFronds.blindnessAct(), false);
    newmotherOfFronds.setBlindness();
    EXPECT_EQ(newmotherOfFronds.blindnessAct(), true);
    newmotherOfFronds.notBlindness();
    EXPECT_EQ(newmotherOfFronds.blindnessAct(), false);
}

TEST(enemyTest, createShrew) {
    shrew newShrew;
    EXPECT_EQ(newShrew.getAbilityName(), "Poison!");
}

TEST(enemyTest, createMosquito) {
    mosquito newMosquito;
    EXPECT_EQ(newMosquito.getDefense(), 2);
}

TEST(enemyTest, createPuppetMaster) {
    puppetMaster newPuppetMaster;
    newPuppetMaster.turnOnAbility();
    newPuppetMaster.hitWithAbility(0);
    newPuppetMaster.hitWithAbility(9);
    EXPECT_EQ(newPuppetMaster.getName(), "Puppet Master");
}

TEST(enemyTest, createDemon) {
    demon newDemon;
    EXPECT_EQ(newDemon.getRange(), true);
}

TEST(enemyTest, createWitcher) {
    witcher newWitcher;
    newWitcher.absorbDamage(-7);
    newWitcher.turnAbility();
    newWitcher.absorbDamage(9);
    EXPECT_EQ(newWitcher.getAbilityDamage(), 0);
}

TEST(enemyTest, createShrews) {
    shrews newShrews;
    EXPECT_EQ(newShrews.nextShrew(), true);
}

TEST(enemyTest, createRetiredPirate) {
    retiredPirate newRetiredPirate;
    EXPECT_EQ(newRetiredPirate.getAbilityName(), "Hook!");
}

TEST(enemyTest, createCamelWarrior) {
    camelWarrior newCamelWarrior;
    EXPECT_EQ(newCamelWarrior.getAttackDamage(), 15);
}

TEST(enemyTest, createHawk) {
    hawk newHawk;
    EXPECT_EQ(newHawk.getChance(), 80);
}

TEST(enemyTest, createGoldMiner) {
    goldMiner newGoldMiner;
    EXPECT_EQ(newGoldMiner.getAbilityName(), "Axe Hit!");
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
TEST(companionTests, wolfStats) {
    Wolf wolf;

    EXPECT_EQ(wolf.getAttackDamage(), 4);
    EXPECT_EQ(wolf.getAbilityName(), "Crunch");
}

TEST(companionTests, fairyStats) {
    Fairy fairy;

    EXPECT_EQ(fairy.getAttackDamage(), 2);
    EXPECT_EQ(fairy.getAbilityName(), "Cast Charm!");
}

TEST(companionTests, falconStats) {
    Falcon falcon;

    EXPECT_EQ(falcon.getAttackDamage(), 4);
    EXPECT_EQ(falcon.getAbilityName(), "Talon Strike!");
}
TEST(companionTests, blackCatStats) {
    BlackCat blackcat;

    EXPECT_EQ(blackcat.getAttackDamage(), 3);
    EXPECT_EQ(blackcat.getAbilityName(), "Claw Strike!");
}


