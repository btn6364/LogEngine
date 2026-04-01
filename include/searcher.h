#pragma once
#include <unordered_map>
#include <vector>
#include <string>

class Searcher {
public:
    std::vector<int> search(
        const std::unordered_map<std::string, std::vector<int>>& index,
        const std::string& keyword);
};