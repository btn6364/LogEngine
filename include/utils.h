#pragma once
#include <string>
#include <vector>
#include <chrono>

namespace Utils {

    // Split a string by spaces into words
    std::vector<std::string> splitWords(const std::string& line);

    // Convert string to lowercase
    std::string toLower(const std::string& str);

    // Trim whitespace from both ends of a string
    std::string trim(const std::string& str);

    // -------------------------------
    // Timer utility for benchmarking
    // -------------------------------
    class Timer {
    public:
        Timer() : start(std::chrono::high_resolution_clock::now()) {}

        // Reset the timer
        void reset() { start = std::chrono::high_resolution_clock::now(); }

        // Return elapsed time in seconds
        double elapsed() const {
            auto end = std::chrono::high_resolution_clock::now();
            std::chrono::duration<double> diff = end - start;
            return diff.count();
        }

    private:
        std::chrono::high_resolution_clock::time_point start;
    };

}