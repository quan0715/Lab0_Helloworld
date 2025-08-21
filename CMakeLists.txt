cmake_minimum_required(VERSION 3.20)
project(lab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ==== Main Executable ====
add_executable(lab_main src/main.cpp)

# ==== GoogleTest via FetchContent ====
include(FetchContent)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(lab_tests tests/lab_test.cpp)
target_link_libraries(lab_tests PRIVATE GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(lab_tests
  DISCOVERY_TIMEOUT 30
)