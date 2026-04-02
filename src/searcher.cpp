#include "searcher.h"

// Implementation of the Searcher class
// This function takes an index and a keyword, and returns the line numbers where the keyword appears
std::vector<int> Searcher::search(
    const std::unordered_map<std::string, std::vector<int>>& index,
    const std::string& keyword) {

    if (index.find(keyword) != index.end()) {
        return index.at(keyword);
    }
    return {};
}