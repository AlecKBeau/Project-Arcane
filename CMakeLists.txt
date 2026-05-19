CMAKE_MINIMUM_REQUIRED(VERSION 3.0)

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
    tests/characterTests.cpp
)

TARGET_COMPILE_OPTIONS(runCharacterTests PRIVATE -g)

TARGET_LINK_LIBRARIES(runCharacterTests gtest_main)
TARGET_COMPILE_DEFINITIONS(runCharacterTests PRIVATE gtest_disable_pthreads=ON)