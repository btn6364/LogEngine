#include "indexer.h"
#include "utils.h"
#include <fstream>
#include <thread>
#include <mutex>

std::unordered_map<std::string, std::vector<int>>
Indexer::buildIndex(const std::string& filename) {

    // Step 1: Read all lines into memory
    std::ifstream file(filename);
    std::vector<std::string> lines;
    std::string line;

    while (std::getline(file, line)) {
        lines.push_back(line);
    }

    int numThreads = std::thread::hardware_concurrency();
    if (numThreads == 0) numThreads = 4; // fallback

    int chunkSize = lines.size() / numThreads;

    std::vector<std::thread> threads;
    std::vector<std::unordered_map<std::string, std::vector<int>>> localIndexes(numThreads);

    // Step 2: Launch threads
    for (int i = 0; i < numThreads; i++) {
        int start = i * chunkSize;
        int end = (i == numThreads - 1) ? lines.size() : start + chunkSize;

        std::vector<std::string> chunk(lines.begin() + start, lines.begin() + end);

        threads.emplace_back([this, chunk, start, &localIndexes, i]() {
            processLines(chunk, start, localIndexes[i]);
        });
    }

    // Step 3: Join threads
    for (auto& t : threads) {
        t.join();
    }

    // Step 4: Merge results
    std::unordered_map<std::string, std::vector<int>> finalIndex;

    for (auto& localIndex : localIndexes) {
        for (auto& [word, lineNums] : localIndex) {
            auto& vec = finalIndex[word];
            vec.insert(vec.end(), lineNums.begin(), lineNums.end());
        }
    }

    return finalIndex;
}

void Indexer::processLines(
    const std::vector<std::string>& lines,
    int startLine,
    std::unordered_map<std::string, std::vector<int>>& localIndex) {

    for (int i = 0; i < lines.size(); i++) {
        int lineNumber = startLine + i + 1;

        auto words = Utils::splitWords(lines[i]);

        for (auto& word : words) {
            word = Utils::toLower(Utils::trim(word));
            localIndex[word].push_back(lineNumber);
        }
    }
}