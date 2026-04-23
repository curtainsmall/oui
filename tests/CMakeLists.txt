file(GLOB_RECURSE sources CONFIGURE_DEPENDS "*.hpp" "*.cpp")

add_executable(oui_tests ${sources})
source_group(TREE ${CMAKE_SOURCE_DIR} FILES ${sources})
target_include_directories(oui_tests PRIVATE "${CMAKE_SOURCE_DIR}/include")
target_link_libraries(oui_tests PRIVATE oui)
target_compile_features(oui_tests PRIVATE cxx_std_20)
set_target_properties(oui_tests PROPERTIES FOLDER oui)

if(MSVC_IDE)
    set_property(DIRECTORY ${CMAKE_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT oui_tests)
endif()