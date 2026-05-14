CMAKE_MINIMUM_REQUIRED(VERSION 3.0)

ADD_SUBDIRECTORY(googletest)

SET(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

ADD_EXECUTABLE(runItemTests
    src/item.cpp
    src/itemList.cpp
    tests/itemTests.cpp
)

TARGET_COMPILE_OPTIONS(runItemTests PRIVATE -g)

TARGET_LINK_LIBRARIES(runItemTests gtest_main)
TARGET_COMPILE_DEFINITIONS(runItemTests PRIVATE gtest_disable_pthreads=ON)