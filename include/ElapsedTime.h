#ifndef ELAPSEDTIME_H
#define ELAPSEDTIME_H

#include <chrono>
#include <functional>
#include <utility>

// quick utility to calculate the elapsed time from a callable.
template <typename Func, typename... Args>
float ElapsedTime(Func&& func, Args&&... args)
{
    auto start = std::chrono::steady_clock::now();

    std::invoke(
        std::forward<Func>(func),
        std::forward<Args>(args)...
    );

    auto end = std::chrono::steady_clock::now();

    return std::chrono::duration<float, std::milli>(end - start).count();
}

#endif // !ELAPSEDTIME_H
