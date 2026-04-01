#include "searcher.h"

std::vector<int> Searcher::search(
    const std::unordered_map<std::string, std::vector<int>>& index,
    const std::string& keyword) {

    if (index.find(keyword) != index.end()) {
        return index.at(keyword);
    }
    return {};
}