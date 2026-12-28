#include <fmt/base.h>
#include <fstream>
#include <string>
#include <vector>
#include <nlohmann/json.hpp>

#include "fmt/core.h"
#include "CLI/CLI.hpp"

int main(int argc, char* argv[])
{
    CLI::App app{"SceneWorker App"};
    argv = app.ensure_utf8(argv);

    std::string PCloudPath = "default";
    app.add_option("-f,--file", PCloudPath, "Load JSON file with point cloud info.")
        ->check(CLI::ExistingPath)
        ->check(CLI::ExistingFile);

    CLI11_PARSE(app, argc, argv);

    std::vector<std::string> Clouds {};
    std::fstream FSClouds(PCloudPath);
    nlohmann::json JData = nlohmann::json::parse(FSClouds);
    int NClouds = JData["point_cloud_count"].get<int>();

    if(NClouds > 0)
    {
        std::string dir = JData["pc_directory"].get<std::string>();
        Clouds.push_back(dir);
        for(const auto& it: JData["clouds"])
            Clouds.emplace_back(dir + it.get<std::string>());

        fmt::println("Point cloud directory + FLS path:");
        for(const auto& it: Clouds)
            fmt::println("{}", it);
    }
    else
    {
        fmt::println("There are no point clouds to be processed, ending the application.\n");
        return 1;
    }

    fmt::println("");
    fmt::println("Path: {}", PCloudPath);
    fmt::println("C++ SceneWorker pipeline is working");
    fmt::println("C++17 with MSVC\n");
    return 0;
}
