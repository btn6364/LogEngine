#pragma once
#include <string>
#include <unordered_map>
#include <vector>

class Indexer {
public:
    std::unordered_map<std::string, std::vector<int>>
    buildIndex(const std::string& filename);

private:
    void processLines(
        const std::vector<std::string>& lines,
        int startLine,
        std::unordered_map<std::string, std::vector<int>>& localIndex
    );
};