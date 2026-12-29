Quick utility tool to load, process, register and export point clouds using FARO SCENE C++ API.

``https://developer.faro.com/scene_api/``

```
     --- Tooling used ---

Text editor:            Neovim + clangd + neocmakelsp
Compiler:               Microsoft Visual C++ (toolset 14.x)
Shell:                  VS Developer PowerShell / Git Bash
Build system:           CMake
Dependency manager:     Conan 2
Language/Standard:      C++ / C++17
Target:                 Windows x64
```

Quick build (Git bash with Ninja + MSVC - defined on profile)
```
git clone git@github.com:gfandrade10/SceneWorker.git
cd SceneWorker
mkdir build lib bin
conan install . --build=missing --output-folder=build --profile=msvc14 --settings build_type=Release
cmake --preset conan-release
cmake --build --preset conan-release
```
