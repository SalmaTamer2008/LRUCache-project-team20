#include "LRUCacheEngine.h"
#include <fstream>
using namespace std;

//Salma
LRUCacheEngine::LRUCacheEngine(int capacity) {
    cap = capacity;
    head = new Node(-1, -1);
    tail = new Node(-1, -1);
    head->next = tail;
    tail->prev = head;
}

//Salma
LRUCacheEngine::~LRUCacheEngine() {
    clearAll();
    delete head;
    delete tail;
}

//Salma
void LRUCacheEngine::clearAll() {
    Node* cur = head->next;
    while (cur != tail) {
        Node* nxt = cur->next;
        delete cur;
        cur = nxt;
    }
    head->next = tail;
    tail->prev = head;
    mp.clear();
}

//Jana
void LRUCacheEngine::addFront(Node* n) {
    n->prev = head;
    n->next = head->next;
    head->next->prev = n;
    head->next = n;
}

//Jana
void LRUCacheEngine::removeNode(Node* n) {
    n->prev->next = n->next;
    n->next->prev = n->prev;
}

//Jana
int LRUCacheEngine::get(int key) {
    if (mp.find(key) == mp.end()) {
        return -1;
    }
    Node* n = mp[key];
    removeNode(n);
    addFront(n);
    return n->val;
}

//Yousra
void LRUCacheEngine::put(int key, int val) {
    if (mp.find(key) != mp.end()) {
        Node* n = mp[key];
        n->val = val;
        removeNode(n);
        addFront(n);
        return;
    }

    if ((int)mp.size() == cap) {
        Node* lru = tail->prev;
        removeNode(lru);
        mp.erase(lru->key);
        delete lru;
    }

    Node* n = new Node(key, val);
    addFront(n);
    mp[key] = n;
}

//Hajar
void LRUCacheEngine::saveFile(const string& filename) {
    ofstream out(filename);
    for (Node* cur = tail->prev; cur != head; cur = cur->prev) {
        out << cur->key << " " << cur->val << "\n";
    }
}

//Hajar
void LRUCacheEngine::loadFile(const string& filename) {
    ifstream in(filename);
    if (!in.is_open()) {
        return;
    }

    clearAll();
    int k, v;
    while (in >> k >> v) {
        put(k, v);
    }
}