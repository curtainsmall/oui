file(GLOB_RECURSE sources CONFIGURE_DEPENDS "*.hpp" "*.cpp")

add_executable(oui_demo ${sources})
source_group(TREE ${CMAKE_SOURCE_DIR} FILES ${sources})
target_include_directories(oui_demo PRIVATE "${CMAKE_SOURCE_DIR}/inclue")
target_compile_features(oui_demo PRIVATE cxx_std_20)
set_target_properties(oui_demo PROPERTIES FOLDER oui)

if(MSVC_IDE)
    set_property(DIRECTORY ${CMAKE_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT oui_demo)
endif()
