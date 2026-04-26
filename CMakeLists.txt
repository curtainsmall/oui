cmake_minimum_required(VERSION 3.26 FATAL_ERROR)

project(oui)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
    message(FATA_ERROR "In-source build is not allowed!")
endif()

option(OUT_BUILD_TESTS "Whether to build tests" OFF)

add_subdirectory(src)

if(OUI_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
    add_test(NAME AllTests COMMAND oui_tests)
endif()

if(OUI_BUILD_DEMO)
    add_subdirectory(demo)
endif()