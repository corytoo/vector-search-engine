cmake_minimum_required(VERSION 3.20)

project(VectorSearchEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Build similarity library
add_library(similarity src/similarity.cpp)

target_include_directories(similarity PUBLIC include)

# Configure GoogleTest
enable_testing()

find_package(GTest REQUIRED)

# Build test executable
add_executable(similarity_test tests/similarity_test.cpp)

target_link_libraries(similarity_test PRIVATE
    similarity
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(similarity_test)