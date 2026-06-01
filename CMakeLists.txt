CMAKE_MINIMUM_REQUIRED(VERSION 3.10)

PROJECT(ProjectArcane)

SET(CMAKE_CXX_STANDARD 17)
SET(CMAKE_CXX_STANDARD_REQUIRED ON)

ADD_SUBDIRECTORY(googletest)

SET(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

ADD_EXECUTABLE(runCharacterTests
    src/archer.cpp
    src/enemy.cpp
    src/npc.cpp
    src/thief.cpp
    src/warrior.cpp
    src/wizard.cpp
    src/character.cpp
    src/player.cpp
    src/shopkeeper.cpp
    src/blacksmith.cpp
    src/witch.cpp
    src/commoner.cpp
    src/companion.cpp
    src/weapon.cpp
    src/item.cpp
    src/consumable.cpp
    src/inventory.cpp
    src/itemList.cpp
    src/armor.cpp
    src/Elf.cpp
    src/bandit.cpp
    src/basilisk.cpp
    src/bossClass.cpp
    src/cerberus.cpp
    src/dryad.cpp
    src/enemy.cpp
    src/gargoyle.cpp
    src/goblin.cpp
    src/mirage.cpp
    src/mummy.cpp
    src/necromancer.cpp
    src/sorcererDragon.cpp
    src/vampireSpawn.cpp
    tests/characterTests.cpp
)

ADD_EXECUTABLE(runItemTests
    src/item.cpp
    src/weapon.cpp
    src/armor.cpp
    src/consumable.cpp
    src/itemList.cpp
    src/inventory.cpp
    src/itemPrinter.cpp
    tests/itemTests.cpp
)

ADD_EXECUTABLE(runViewTest
    src/item.cpp
    src/weapon.cpp
    src/armor.cpp
    src/consumable.cpp
    src/itemList.cpp
    src/inventory.cpp
    src/itemPrinter.cpp
    tests/viewablePrint.cpp
)

ADD_EXECUTABLE(runMenuTests
    src/menu.cpp
    src/mainMenu.cpp
    src/newFile.cpp
    src/options.cpp
    src/game.cpp
    src/character.cpp
    src/player.cpp
    src/archer.cpp
    src/warrior.cpp
    src/wizard.cpp
    src/thief.cpp
    src/itemList.cpp
    src/inventory.cpp
    src/item.cpp
    src/weapon.cpp
    src/armor.cpp
    src/consumable.cpp
    tests/menuTests.cpp
)

TARGET_COMPILE_OPTIONS(runItemTests PRIVATE -g)
TARGET_COMPILE_OPTIONS(runCharacterTests PRIVATE -g)

TARGET_LINK_LIBRARIES(runItemTests gtest_main)
TARGET_LINK_LIBRARIES(runCharacterTests gtest_main)
TARGET_COMPILE_DEFINITIONS(runItemTests PRIVATE gtest_disable_pthreads=ON)
TARGET_COMPILE_DEFINITIONS(runCharacterTests PRIVATE gtest_disable_pthreads=ON)

TARGET_LINK_LIBRARIES(runMenuTests PRIVATE stdc++fs)
