#include "indexer.h"
#include <fstream>
#include <sstream>

std::unordered_map<std::string, std::vector<int>>
Indexer::buildIndex(const std::string& filename) {
    std::unordered_map<std::string, std::vector<int>> index;

    std::ifstream file(filename);
    std::string line;
    int lineNumber = 0;

    while (std::getline(file, line)) {
        lineNumber++;
        std::istringstream iss(line);
        std::string word;

        while (iss >> word) {
            index[word].push_back(lineNumber);
        }
    }

    return index;
}