#include "utils.h"
#include <sstream>
#include <algorithm>
#include <cctype>

namespace Utils {

    // This function splits a line into words, using whitespace as the delimiter.
    std::vector<std::string> splitWords(const std::string& line) {
        std::vector<std::string> words;
        std::istringstream iss(line);
        std::string word;
        while (iss >> word) {
            words.push_back(word);
        }
        return words;
    }

    // This function converts a string to lowercase.
    std::string toLower(const std::string& str) {
        std::string result = str;
        std::transform(result.begin(), result.end(), result.begin(),
                       [](unsigned char c){ return std::tolower(c); });
        return result;
    }

    // This function trims leading and trailing whitespace from a string.
    std::string trim(const std::string& str) {
        size_t first = str.find_first_not_of(" \t\n\r");
        if (first == std::string::npos) return "";

        size_t last = str.find_last_not_of(" \t\n\r");
        return str.substr(first, (last - first + 1));
    }
}