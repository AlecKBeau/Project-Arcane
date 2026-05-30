CMAKE_MINIMUM_REQUIRED(VERSION 3.10)

PROJECT(ProjectArcane)

SET(CMAKE_CXX_STANDARD 17)
SET(CMAKE_CXX_STANDARD_REQUIRED ON)

ADD_SUBDIRECTORY(googletest)

SET(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

ADD_LIBRARY(CHAR_SOURCES OBJECT
    src/archer.cpp
    src/blacksmith.cpp
    src/character.cpp
    src/commoner.cpp
    src/companion.cpp
    src/enemy.cpp
    src/npc.cpp
    src/player.cpp
    src/shopkeeper.cpp
    src/thief.cpp
    src/warrior.cpp
    src/witch.cpp
    src/wizard.cpp
)

ADD_LIBRARY(ITEM_SOURCES OBJECT
    src/armor.cpp
    src/consumable.cpp
    src/inventory.cpp
    src/item.cpp
    src/itemList.cpp
    src/itemPrinter.cpp
    src/weapon.cpp
)

ADD_LIBRARY(COMBAT_SOURCES OBJECT
    src/combat.cpp
    src/combatPrint.cpp
)

ADD_LIBRARY(AREA_SOURCES OBJECT
    src/area.cpp
    src/Forest.cpp
    src/Desert.cpp
    src/Dungeon.cpp
    src/KingD.cpp
)

ADD_LIBRARY(MENU_SOURCES OBJECT
    src/combatMenu.cpp
    src/game.cpp
    src/loadFile.cpp
    src/mainMenu.cpp
    src/menu.cpp
    src/newFile.cpp
    src/options.cpp
)

ADD_EXECUTABLE(runCharacterTests
    $<TARGET_OBJECTS:CHAR_SOURCES>
    $<TARGET_OBJECTS:ITEM_SOURCES>
    tests/characterTests.cpp
)

ADD_EXECUTABLE(runItemTests
    $<TARGET_OBJECTS:ITEM_SOURCES>
    tests/itemTests.cpp
)

ADD_EXECUTABLE(runCombatTests
    $<TARGET_OBJECTS:CHAR_SOURCES>
    $<TARGET_OBJECTS:ITEM_SOURCES>
    $<TARGET_OBJECTS:COMBAT_SOURCES>
    tests/combatTests.cpp
)

ADD_EXECUTABLE(runViewTest
    $<TARGET_OBJECTS:CHAR_SOURCES>
    $<TARGET_OBJECTS:ITEM_SOURCES>
    tests/viewablePrint.cpp
)

ADD_EXECUTABLE(runAreaTests
    $<TARGET_OBJECTS:AREA_SOURCES>
    tests/areaTest.cpp
)

ADD_EXECUTABLE(runMenuTests
    $<TARGET_OBJECTS:CHAR_SOURCES>
    $<TARGET_OBJECTS:ITEM_SOURCES>
    $<TARGET_OBJECTS:COMBAT_SOURCES>
    $<TARGET_OBJECTS:MENU_SOURCES>
    tests/menuTests.cpp
)



TARGET_COMPILE_OPTIONS(runItemTests PRIVATE -g)
TARGET_COMPILE_OPTIONS(runCharacterTests PRIVATE -g)
TARGET_COMPILE_OPTIONS(runCombatTests PRIVATE -g)
TARGET_COMPILE_OPTIONS(runAreaTests PRIVATE -g)

TARGET_LINK_LIBRARIES(runItemTests gtest_main)
TARGET_LINK_LIBRARIES(runCharacterTests gtest_main)
TARGET_LINK_LIBRARIES(runCombatTests gtest_main)
TARGET_LINK_LIBRARIES(runAreaTests gtest_main)

TARGET_COMPILE_DEFINITIONS(runItemTests PRIVATE gtest_disable_pthreads=ON)
TARGET_COMPILE_DEFINITIONS(runCharacterTests PRIVATE gtest_disable_pthreads=ON)
TARGET_COMPILE_DEFINITIONS(runCombatTests PRIVATE gtest_disable_pthreads=ON)
TARGET_COMPILE_DEFINITIONS(runAreaTests PRIVATE gtest_disable_pthreads=ON)

TARGET_LINK_LIBRARIES(runMenuTests PRIVATE stdc++fs)
