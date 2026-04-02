# 🚀 LogEngine

A lightweight **log indexing and search engine** written in C++ that enables fast querying over large log files.

---

## 🧠 Problem

Searching large log files using tools like `grep` requires scanning the entire file every time:

- ❌ Slow for large files (O(n) per query)  
- ❌ Repeated work for every search  
- ❌ No structure or reuse  

---

## 💡 Solution

LogEngine builds an **inverted index**, a data structure that maps each word to the list of line numbers where it appears.

Instead of scanning the entire log file for every search, the system preprocesses the file once and creates a mapping like:

```
"ERROR" → [1, 4]
"timeout" → [1]
```


This allows queries to directly retrieve matching lines without re-reading the file.

- ⚡ **One-time indexing**: process the log file once to build the index  
- ⚡ **Fast lookup**: retrieve results in near constant time instead of scanning the file  
- ⚡ **Reusable**: store the index on disk and reuse it across multiple searches  

---

## ✨ Features

- **Inverted index** for efficient keyword lookup  
- **Persistent storage** (save/load index from disk)  
- **CLI interface** for indexing and querying logs  
- **String normalization utilities** (lowercasing, trimming)  
- Designed with **performance and simplicity** in mind  

---

## ⚙️ Tech Stack

- C++17  
- CMake  
- STL (`unordered_map`, `vector`, etc.)  

---

## 🚀 Getting Started

### 1. Install dependencies (macOS)

We recommend using Homebrew GCC for compatibility:
```bash
brew install gcc
```

### 2. Build the project
Replace g++-15 with the current gcc version you have
```bash
rm -rf build
mkdir build
cd build
cmake -DCMAKE_CXX_COMPILER=g++-15 -DCMAKE_CXX_STANDARD=17 ..
cmake --build .
```

### 3. Index a log file

```bash
./logengine index ../data/sample.log
```
If the index is created, you should see this line
```
Index built and saved.
```

### 4. Search logs
For example, let's say we want to search ERROR logs. 
```
./logengine search ERROR
```

Here's the output. The ERROR keyword exists in line 1 and line 4 of the example log. 
```
Line: 1
Line: 4
```

## 🚀 Benchmarking

We compared the performance of LogEngine against the standard `grep` command on a large log file (`big.log`, 1 million lines) when searching for the keyword `ERROR`.

**Grep search:**
```
$ grep "ERROR" big.log 
0.39s user 0.38s system 48% cpu 1.595 total
```

- Total elapsed time: **~1.6 seconds**

**LogEngine search using the inverted index:**
```
Search time: 0.000227 seconds
```

- **Speedup:** ~7000x faster than `grep`  
- This demonstrates the efficiency of pre-built inverted indexes for repeated queries on large log files.