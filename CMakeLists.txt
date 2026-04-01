cmake_minimum_required(VERSION 3.10)
project(logengine)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

# Explicitly set standard library include paths for macOS
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -isystem /Library/Developer/CommandLineTools/usr/include/c++/v1")

# Ensure the compiler uses the correct standard library path
include_directories(SYSTEM /Library/Developer/CommandLineTools/usr/include/c++/v1)

add_executable(logengine
    src/main.cpp
    src/indexer.cpp
    src/searcher.cpp
    src/storage.cpp
    src/utils.cpp
)