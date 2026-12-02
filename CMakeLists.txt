cmake_minimum_required(VERSION 3.14)
project(lab11_1_c)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lab11_1_c
        main.cpp
        process.cpp
        process.h
)

configure_file(
        ${CMAKE_CURRENT_SOURCE_DIR}/t.txt
        ${CMAKE_CURRENT_BINARY_DIR}/t.txt
        COPYONLY
)

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(lab11_1_c_Test
        test.cpp
        process.cpp
        process.h
)

target_link_libraries(lab11_1_c_Test PRIVATE GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(lab11_1_c_Test)
