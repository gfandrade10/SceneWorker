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
    nlohmann_json::nlohmann_json
    CLI11::CLI11
)
