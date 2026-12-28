#include "fmt/core.h"
#include "CLI/CLI.hpp"

int main(int argc, char* argv[])
{
    CLI::App app{"SceneWorker App"};
    argv = app.ensure_utf8(argv);

    std::string PCloudPath = "default";
    app.add_option("-f,--file", PCloudPath, "Load JSON file with clound info.")
        ->check(CLI::ExistingPath)
        ->check(CLI::ExistingFile);

    CLI11_PARSE(app, argc, argv);

    fmt::println("Path: {}", PCloudPath);
    fmt::println("C++ SceneWorker pipeline is working");
    fmt::println("C++17 with MSVC\n");
    return 0;
}
