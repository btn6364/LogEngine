#pragma once
#include <unordered_map>
#include <vector>
#include <string>

class Storage {
public:
    static void save(
        const std::unordered_map<std::string, std::vector<int>>& index,
        const std::string& filename);

    static std::unordered_map<std::string, std::vector<int>>
    load(const std::string& filename);
};