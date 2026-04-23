#include "LRUCache.h"
#include <iostream>
#include <stdexcept>

LRUCache::LRUCache(int capacity) : _capacity(capacity) {
    if (capacity <= 0)
        throw std::invalid_argument("Capacity must be positive");

    _head = new Node(-1, -1);
    _tail = new Node(-1, -1);

    _head->next = _tail;
    _tail->prev = _head;
}

LRUCache::~LRUCache() {
    Node* current = _head;

    while (current != nullptr) {
        Node* next = current->next;
        delete current;
        current = next;
    }
}

int LRUCache::get(int key) {
    auto it = _map.find(key);

    if (it == _map.end())
        return -1;

    Node* node = it->second;

    removeNode(node);
    insertToFront(node);

    return node->value;
}

void LRUCache::put(int key, int value) {
    auto it = _map.find(key);

    if (it != _map.end()) {
        Node* oldNode = it->second;

        removeNode(oldNode);
        delete oldNode;
        _map.erase(it);
    }

    Node* newNode = new Node(key, value);

    insertToFront(newNode);
    _map[key] = newNode;

    if (_map.size() > _capacity) {
        Node* lru = removeLast();
        _map.erase(lru->key);
        delete lru;
    }
}

void LRUCache::removeNode(Node* node) {
    Node* prevNode = node->prev;
    Node* nextNode = node->next;

    prevNode->next = nextNode;
    nextNode->prev = prevNode;
}

void LRUCache::insertToFront(Node* node) {
    node->next = _head->next;
    node->prev = _head;

    _head->next->prev = node;
    _head->next = node;
}

LRUCache::Node* LRUCache::removeLast() {
    Node* lru = _tail->prev;

    removeNode(lru);

    return lru;
}

void LRUCache::display() const {
    Node* current = _head->next;

    std::cout << "[MRU] ";

    while (current != _tail) {
        std::cout << "(" << current->key << ":" << current->value << ") ";
        current = current->next;
    }

    std::cout << "[LRU]" << std::endl;
}