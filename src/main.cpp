#include <iostream>
#include "indexer.h"
#include "searcher.h"
#include "storage.h"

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
        auto index = indexer.buildIndex(file);
        Storage::save(index, "index.dat");
        std::cout << "Index built and saved.\n";

    } else if (command == "search") {
        std::string keyword = argv[2];
        auto index = Storage::load("index.dat");

        Searcher searcher;
        auto results = searcher.search(index, keyword);

        for (int line : results) {
            std::cout << "Line: " << line << "\n";
        }
    }

    return 0;
}