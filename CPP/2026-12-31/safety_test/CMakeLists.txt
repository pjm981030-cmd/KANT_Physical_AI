cmake_minimum_required(VERSION 3.20)
project(safety_test LANGUAGES CXX)

find_package(GTest REQUIRED)

add_executable(test_safety test/test_safety.cpp src/safety.cpp)
target_include_directories(test_safety PRIVATE include)
target_link_libraries(test_safety PRIVATE GTest::gtest_main)
