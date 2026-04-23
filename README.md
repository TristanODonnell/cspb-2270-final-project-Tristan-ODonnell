# LRU Cache in C++

## Project Overview
For this project, I implemented an LRU (Least Recently Used) cache using a hash map and a doubly linked list. I chose this project because I wanted to learn how caching works and how multiple data structures can be combined to create an efficient real-world system.

The cache supports constant average time lookup and insertion while also keeping track of which items were used most recently.

## Data Structure Used
For this project I used two data structures together:

- std::unordered_map for fast key lookup
- a doubly linked list for tracking usage order

The hash map stores keys and points to nodes in the linked list.  
The doubly linked list stores the cache entries in order from most recently used (MRU) to least recently used (LRU).

When an item is accessed, it moves to the front of the list.  
When the cache is full and a new item is inserted, the least recently used item at the back is removed.

## How It Works
The LRUCache class supports these main operations: 

- `get(key)`  
  Returns the value if the key exists. If found, the node is moved to the front of the list to mark it as recently used.

- `put(key, value)`  
  Inserts a new key-value pair. If the key already exists, it updates the value and moves it to the front. If the cache exceeds capacity, the least recently used item is removed.

- `display()`  
  Prints the cache from most recently used to least recently used.
## Files
- `LRUCache.h`  
  Contains the class declaration, private node structure, and helper function declarations.

- `LRUCache.cpp`  
  Contains the implementation of the cache, including insertion, removal, eviction, and display logic.

- `main.cpp`  
  Runs two demonstrations:
    1. a basic LRU cache correctness demo
    2. a game asset cache example showing a real world use case


## How to Build and Run

### Option 1: Using g++

Compile from the project folder:
g++ -std=c++17 main.cpp LRUCache.cpp -o lru

Run on Mac/Linux:
./lru

Run on Windows:
.\lru.exe

### Option 2: Using CMake / CLion

If using CLion or another IDE with CMake support:

1. Open the project folder.
2. Let CMake configure the project.
3. Build the target cspb_2270_final_project.
4. Run the executable from the IDE.


## Project Demo

### 1. Basic LRU Demo
This demo shows:
- inserting items
- accessing an item and moving it to the front
- evicting the least recently used item
- cache misses when an item has been evicted

### 2. Game Asset Cache Demo
This demo simulates how an LRU cache could be used in a game engine to keep recently used assets in memory.

Asset IDs used:
- 101 = PlayerTexture
- 102 = SwordModel
- 103 = DungeonMusic
- 104 = BossTexture

## Time Complexity

- get(key) = O(1) average time
- put(key, value) = O(1) average time
- Space Complexity = O(capacity)

This is possible because std::unordered_map provides fast average lookup, and the doubly linked list allows constant-time insertion and removal once a node is known.

## What I Learned

Through this project, I learned how caching systems work and why LRU caches are commonly used in real software systems.

I also learned how combining two data structures can solve a problem more efficiently than using only one structure. The hash map provides fast lookup, while the doubly linked list tracks usage order.

This project also helped me practice C++ classes, dynamic memory, pointers, destructors, and linked list node manipulation.