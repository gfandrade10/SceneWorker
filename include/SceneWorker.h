#ifndef SCENEWORKER_H
#define SCENEWORKER_H

#include <string>
#include <utility>
#include <vector>

class SceneWorker
{
    public:
        // no empty objects are allowed.
        SceneWorker() = delete;
        
        explicit SceneWorker(const std::vector<std::string>& data)
            : m_CloudData(data) {}

        explicit SceneWorker(std::vector<std::string>&& data)
            : m_CloudData(std::move(data)) {}

        // core logic to load, process, register and export several point clouds.
        void run() const &;
        void print_data() const &;

    private:
        std::vector<std::string> m_CloudData;
};

#endif // SCENEWORKER_H
