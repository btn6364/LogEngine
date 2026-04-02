#include "searcher.h"
#include "utils.h"

// Implementation of the Searcher class
// This function takes an index and a keyword, normalizes the keyword, and returns the line
std::vector<int> Searcher::search(
    const std::unordered_map<std::string, std::vector<int>>& index,
    const std::string& keyword) {

    std::string normalized = Utils::toLower(Utils::trim(keyword));

    if (index.find(normalized) != index.end()) {
        return index.at(normalized);
    }
    return {};
}