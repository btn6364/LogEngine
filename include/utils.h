#pragma once
#include <string>
#include <vector>

namespace Utils {

    // Split a string by spaces into words
    std::vector<std::string> splitWords(const std::string& line);

    // Convert string to lowercase
    std::string toLower(const std::string& str);

    // Trim whitespace from both ends of a string
    std::string trim(const std::string& str);

}