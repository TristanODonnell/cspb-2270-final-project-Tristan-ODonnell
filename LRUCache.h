#ifndef CSPB_2270_FINAL_PROJECT_LRUCACHE_H
#define CSPB_2270_FINAL_PROJECT_LRUCACHE_H

#include <unordered_map>

class LRUCache {
public:
    explicit LRUCache(int capacity);

    int get(int key);
    void put(int key, int value);
    void display() const;

    ~LRUCache();

private:
    struct Node {
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int k, int v)
            : key(k), value(v), prev(nullptr), next(nullptr) {}
    };

    int _capacity;
    std::unordered_map<int, Node*> _map;
    Node* _head;
    Node* _tail;

    void removeNode(Node* node);
    void insertToFront(Node* node);
    Node* removeLast();
};

#endif