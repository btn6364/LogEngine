#include <iostream>
#include "indexer.h"
#include "searcher.h"
#include "storage.h"
#include "utils.h"  // for Utils::Timer and Utils::toLower

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "Usage:\n";
        std::cout << "./logengine index <logfile>\n";
        std::cout << "./logengine search <keyword>\n";
        return 1;
    }

    std::string command = argv[1];

    if (command == "index") {
        std::string file = argv[2];
        Indexer indexer;

        // Start timer
        Utils::Timer t;
        auto index = indexer.buildIndex(file);
        double elapsed = t.elapsed();

        Storage::save(index, "index.dat");
        std::cout << "Index built and saved.\n";
        std::cout << "Indexing time: " << elapsed << " seconds\n";

    } else if (command == "search") {
        std::string keyword = argv[2];

        auto index = Storage::load("index.dat");

        Searcher searcher;

        // Start timer
        Utils::Timer t;
        auto results = searcher.search(index, Utils::toLower(keyword));
        double elapsed = t.elapsed();

        for (int line : results) {
            std::cout << "Line: " << line << "\n";
        }

        std::cout << "Search time: " << elapsed << " seconds\n";
    }

    return 0;
}