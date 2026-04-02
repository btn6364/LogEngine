#include "storage.h"
#include <fstream>

// Implementation of the Storage class
// This function saves the index to a file, writing each word followed by the line numbers where it appears.
void Storage::save(
    const std::unordered_map<std::string, std::vector<int>>& index,
    const std::string& filename) {

    std::ofstream out(filename);

    for (const auto& [word, lines] : index) {
        out << word;
        for (int line : lines) {
            out << " " << line;
        }
        out << "\n";
    }
}

std::unordered_map<std::string, std::vector<int>>
Storage::load(const std::string& filename) {

    std::unordered_map<std::string, std::vector<int>> index;
    std::ifstream in(filename);

    std::string word;
    while (in >> word) {
        std::vector<int> lines;
        int line;

        while (in.peek() != '\n' && in >> line) {
            lines.push_back(line);
        }

        index[word] = lines;
    }

    return index;
}