add_library(TQueue INTERFACE)

target_sources(TQueue INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/TQueue.h
)

target_include_directories(TQueue INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(TQueue INTERFACE cxx_std_17)