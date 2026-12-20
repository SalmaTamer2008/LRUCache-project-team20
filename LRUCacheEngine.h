#pragma once
#include <string>
#include <unordered_map>
using namespace std;

//Salma
struct Node {
    int key, val;
    Node* prev;
    Node* next;
    Node(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
};

//Salma
class LRUCacheEngine {
private:
    int cap;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> mp;

    //Jana
    void addFront(Node* n);
    void removeNode(Node* n);

    //Salma
    void clearAll();

public:
    //Salma
    LRUCacheEngine(int capacity = 3);
    ~LRUCacheEngine();

    //Jana
    int get(int key);

    //Yousra
    void put(int key, int val);

    //Hajar
    void saveFile(const string& filename);
    void loadFile(const string& filename);

    //Salma
    Node* firstNode() {
        return head->next;
    }
};