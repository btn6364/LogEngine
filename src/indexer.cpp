#include "indexer.h"
#include <fstream>
#include <sstream>

// Implementation of the Indexer class
// This function reads a file and builds an index mapping each word to the line 
// numbers where it appears.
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