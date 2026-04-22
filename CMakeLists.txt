cmake_minimum_required(VERSION 3.26 FATAL_ERROR)

project(oui)

option(OUT_BUILD_TESTS "Whether to build tests" OFF)

add_subdirectory(src)

if(OUI_BUILD_TESTS)
    add_subdirectory(tests)
endif()