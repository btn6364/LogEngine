# LogEngine 🚀

A high-performance log indexing and search engine written in C++.

## Features
- Inverted index for fast lookup
- Persistent storage
- CLI interface

## Usage

### Build
mkdir build && cd build
cmake ..
make

### Index logs
./logengine index ../data/sample.log

### Search
./logengine search ERROR

## Benchmark
Compared to grep:
- grep: O(n) scan
- logengine: O(1) lookup after indexing

## Future Work
- Memory-mapped files (mmap)
- Multi-threaded indexing
- HTTP API