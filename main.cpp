
#include <iostream>
#include "LRUCache.h"

int main() {
    // Run Demonstration Demo
    LRUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    cache.display(); // shows (2:2) (1:1)
    std::cout << "get(1) = " << cache.get(1) << "\n";
    cache.display(); // (1:1) (2:2)
    cache.put(3, 3); // evicts key 2
    cache.display(); // (3:3) (1:1)
    std::cout << "get(2) = " << cache.get(2) << "\n"; // returns -1
    cache.put(4, 4); // evicts key 1
    cache.display(); // (4:4) (3:3)
    std::cout << "get(1) = " << cache.get(1) << "\n"; // -1
    std::cout << "get(3) = " << cache.get(3) << "\n"; // 3
    std::cout << "get(4) = " << cache.get(4) << "\n"; // 4


    // Real World Application of LRU Caching
    std::cout << "\n=== Game Asset Cache Demo ===\n";

    LRUCache game_asset_cache(3);

    std::cout << "Load PlayerTexture\n";
    game_asset_cache.put(101,1);
    game_asset_cache.display();

    std::cout << "Load SwordModel\n";
    game_asset_cache.put(102,1);
    game_asset_cache.display();

    std::cout << "Load DungeonMusic\n";
    game_asset_cache.put(103,1);
    game_asset_cache.display();

    std::cout << "Reuse PlayerTexture\n";
    game_asset_cache.get(101);
    game_asset_cache.display();

    std::cout << "Load BossTexture (causes eviction)\n";
    game_asset_cache.put(104,1);
    game_asset_cache.display();
}