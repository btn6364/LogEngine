cmake_minimum_required(VERSION 3.10)
project(logengine)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_executable(logengine
    src/main.cpp
    src/indexer.cpp
    src/searcher.cpp
    src/storage.cpp
    src/utils.cpp
)