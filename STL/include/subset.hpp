#include <iostream>

class subset {
private:
    struct Node {
        int key;
        Node* left;
        Node* right;
        Node(int k);
    };
    Node* root;

    void clearSubtree(Node* node);
    unsigned int getSize(Node* node) const;
    unsigned int getHeight(Node* node) const;

public:
    subset();
    ~subset();

    subset(const subset&) = delete;
    subset& operator=(const subset&) = delete;

    bool insert(int k);
    bool remove(int k);
    Node* find(int k) const;
    unsigned int size() const;
    unsigned int height() const;
    int* DFS() const;
};