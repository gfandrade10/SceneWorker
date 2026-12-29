#include <fstream>
#include <string>
#include <utility>
#include <vector>
#include <nlohmann/json.hpp>

#include "fmt/core.h"
#include "CLI/CLI.hpp"
#include "SceneWorker.h"
#include "ElapsedTime.h"

int main(int argc, char* argv[])
{
    CLI::App app{"SceneWorker App"};
    argv = app.ensure_utf8(argv);

    std::string PCloudPath = "default";
    app.add_option("-f,--file", PCloudPath, "Load JSON file with point cloud info.")
        ->check(CLI::ExistingPath)
        ->check(CLI::ExistingFile);

    CLI11_PARSE(app, argc, argv);

    // Clouds vector holds the absolute adresses of both the clouds and its directory.
    // Clouds[0] stands for the directory while Clouds[i > 0] is for the FLS files themselves.
    std::vector<std::string> Clouds {};

    std::ifstream FSClouds(PCloudPath);
    nlohmann::json JData;

    if(FSClouds.is_open())
    {
        JData = nlohmann::json::parse(FSClouds);
    }
    else 
    {
        fmt::println("ERROR: could not open the JSON file.");
        return 2;
    }

    bool OkFlag = false;

    if(!JData.empty())
    {
        size_t NClouds = JData["point_cloud_count"].get<size_t>();
        if(NClouds > 0)
        {
            std::string dir = JData["pc_directory"].get<std::string>();

            Clouds.push_back(dir);
            for(const auto& it: JData["clouds"])
                Clouds.emplace_back(dir + "/" + it.get<std::string>());

            if(NClouds != Clouds.size() - 1)
            {
                fmt::println("ERROR: Number of clouds is different from FLS files count, ending application.\n");
                return 3;
            }
            
            OkFlag = true;
        }
        else
        {
            fmt::println("There are no point clouds to be processed, ending the application.\n");
            return 1;
        }
    }

    if(OkFlag)
    {
        // call SceneWorker app here, i.e:
        // SceneWorker SceneApp(Clouds);
        // SceneApp.run();
        // ...
        SceneWorker SceneApp(std::move(Clouds));

        // run the function while storing the total elapsed time into a float variable - optional usage.
        float ETime = ElapsedTime(&SceneWorker::print_data, &SceneApp);

        fmt::println("");
        fmt::println("Total time to run the app: {} ms", ETime);
    }

    fmt::println("");
    fmt::println("Path: {}", PCloudPath);
    fmt::println("C++ SceneWorker pipeline is working");
    fmt::println("C++17 with MSVC\n");
    return 0;
}
