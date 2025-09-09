cmake_minimum_required(VERSION 3.16)

project(ray_tracing LANGUAGES CXX)

# Require C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compile_commands.json for clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Gather all .cc files under src/
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
    src/*.cc
)

# Create the executable with all sources
add_executable(ray_tracing ${SOURCES})
