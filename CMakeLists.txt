CMAKE_MINIMUM_REQUIRED(VERSION 3.10)

PROJECT(ProjectArcane)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

ADD_SUBDIRECTORY(googletest)

SET(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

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
    tests/menuTests.cpp
)

TARGET_COMPILE_OPTIONS(runItemTests PRIVATE -g)

TARGET_LINK_LIBRARIES(runItemTests gtest_main)
TARGET_COMPILE_DEFINITIONS(runItemTests PRIVATE gtest_disable_pthreads=ON)