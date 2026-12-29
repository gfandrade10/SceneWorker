add_library(PROJECT_SETTINGS INTERFACE)

target_compile_options(PROJECT_SETTINGS INTERFACE
    /EHc
    /W4
    /O2
)

target_include_directories(PROJECT_SETTINGS INTERFACE
    ${CMAKE_SOURCE_DIR}/include
)

target_compile_features(PROJECT_SETTINGS INTERFACE
    cxx_std_17
)

target_link_libraries(PROJECT_SETTINGS INTERFACE
    fmt::fmt
)

add_library(APP STATIC
    ${CMAKE_SOURCE_DIR}/src/SceneWorker.cpp
)

target_link_libraries(APP PUBLIC PROJECT_SETTINGS)
