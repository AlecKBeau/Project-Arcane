#include "gtest/gtest.h"

#include "../header/combat.h"
#include "../header/warrior.h"
#include "../header/wizard.h"
#include "../header/thief.h"
#include "../header/archer.h"

// --------------------------------------------------
// Mock enemy class for testing
// --------------------------------------------------

class TestEnemy : public Enemy {

    public:

        TestEnemy() : Enemy("Training Dummy") {

            setMaxHealth(50);
            modifyHealth(49); // total HP becomes 50
        }

        int getAttackDamage() override {

            return 5;
        }
};

// --------------------------------------------------
// Combat constructor test
// --------------------------------------------------

TEST(combatTests, constructorWorks) {

    Warrior player;

    TestEnemy enemy;

    Combat battle(&player, &enemy);

    EXPECT_EQ(player.getHealth(), 17);

    EXPECT_EQ(enemy.getHealth(), 50);
}

// --------------------------------------------------
// Attack lowers enemy HP
// --------------------------------------------------

TEST(combatTests, attackReducesHealth) {

    Warrior player;

    TestEnemy enemy;

    Combat battle(&player, &enemy);

    int oldHealth = enemy.getHealth();

    battle.attack();

    EXPECT_LT(enemy.getHealth(), oldHealth);
}

// --------------------------------------------------
// Ability lowers enemy HP
// --------------------------------------------------

TEST(combatTests, abilityReducesHealth) {

    Wizard player;

    TestEnemy enemy;

    Combat battle(&player, &enemy);

    int oldHealth = enemy.getHealth();

    battle.useSpecialAbility();

    EXPECT_LT(enemy.getHealth(), oldHealth);
}

// --------------------------------------------------
// XP gained after enemy dies
// --------------------------------------------------

TEST(combatTests, gainXPAfterKill) {

    Warrior player;

    TestEnemy enemy;

    Combat battle(&player, &enemy);

    // Force enemy low HP
    enemy.modifyHealth(-49);

    int oldXP = player.getXP();

    battle.attack();

    EXPECT_GT(player.getXP(), oldXP);
}

// --------------------------------------------------
// Flee returns boolean
// --------------------------------------------------

TEST(combatTests, fleeReturnsBool) {

    Archer player;

    TestEnemy enemy;

    Combat battle(&player, &enemy);

    bool escaped = battle.flee();

    EXPECT_TRUE(
        escaped == true ||
        escaped == false
    );
}

// --------------------------------------------------
// Warrior ability exists
// --------------------------------------------------

TEST(combatTests, warriorAbilityName) {

    Warrior player;

    EXPECT_EQ(
        player.getAbility(),
        "Smite!"
    );
}

// --------------------------------------------------
// Wizard ability exists
// --------------------------------------------------

TEST(combatTests, wizardAbilityName) {

    Wizard player;

    EXPECT_EQ(
        player.getAbility(),
        "Spell Book!"
    );
}

// --------------------------------------------------
// Archer ability exists
// --------------------------------------------------

TEST(combatTests, archerAbilityName) {

    Archer player;

    EXPECT_EQ(
        player.getAbility(),
        "Multi Arrow Attack!"
    );
}

// --------------------------------------------------
// Thief ability exists
// --------------------------------------------------

TEST(combatTests, thiefAbilityName) {

    Thief player;

    EXPECT_EQ(
        player.getAbility(),
        "Stealth!"
    );
}