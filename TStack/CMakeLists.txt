add_library(TStack INTERFACE)

target_sources(TStack INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/TStack.h
)

target_include_directories(TStack INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(TStack INTERFACE cxx_std_17)