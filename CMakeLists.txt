cmake_minimum_required(VERSION 3.16)
project(cezGPX LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(CTest)
enable_testing()

# -----------------------
# Source files
# -----------------------
file(GLOB_RECURSE SOURCES
    src/*.cpp
)

add_executable(main ${SOURCES})

target_include_directories(main
    PRIVATE include
)

# -----------------------
# Libraries
# -----------------------
find_package(XercesC REQUIRED)

target_link_libraries(main
    PRIVATE
        xerces-c
        m
)

# ------------------------
# Fetch Catch2
# ------------------------
include(FetchContent)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.14.0
)

FetchContent_MakeAvailable(Catch2)

# -----------------------
# Tests
# -----------------------

add_executable(unit_tests
    tests/simpletype/test_simpletype.cpp
    tests/complextype/test_bounds.cpp
    tests/complextype/test_copyright.cpp
    tests/complextype/test_email.cpp
    tests/complextype/test_extensions.cpp
    tests/complextype/test_gpx.cpp
    tests/complextype/test_link.cpp
    tests/complextype/test_metadata.cpp
    tests/complextype/test_person.cpp
    tests/complextype/test_pt.cpp
    tests/complextype/test_ptseg.cpp
    tests/complextype/test_rte.cpp
    tests/complextype/test_trk.cpp
    tests/complextype/test_trkseg.cpp
    tests/complextype/test_wpt.cpp
)

target_include_directories(unit_tests PRIVATE include)

target_link_libraries(unit_tests
    PRIVATE Catch2::Catch2WithMain
)

add_test(NAME unit_tests COMMAND unit_tests)