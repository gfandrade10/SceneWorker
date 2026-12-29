#include "SceneWorker.h"
#include "fmt/core.h"
#include <cstddef>

void SceneWorker::run() const &
{
    // core logic here!
}

void SceneWorker::print_data() const &
{
    if(!m_CloudData.empty())
    {
        fmt::println("Clouds Directory: \"{}\"\n", m_CloudData.front());
        size_t len = m_CloudData.size();

        fmt::println("Files:");
        for(size_t i = 1; i < len; i++)
            fmt::println("\"{}\"", m_CloudData[i]);
    }
}
