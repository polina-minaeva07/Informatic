#include "../include/subset.hpp"

subset::Node::Node(int k) : key(k), left(nullptr), right(nullptr) {}


void subset::clearSubtree(Node* node) 
{
    if (!node) return;
    clearSubtree(node->left);
    clearSubtree(node->right);
    delete node;
}

unsigned int subset::getSize(Node* node) const 
{
    if (!node) return 0;
    return 1 + getSize(node->left) + getSize(node->right);
}

unsigned int subset::getHeight(Node* node) const 
{
    if (!node) return 0;
    unsigned int lh = getHeight(node->left);
    unsigned int rh = getHeight(node->right);
    return 1 + (lh > rh ? lh : rh);
}

subset::subset() : root(nullptr) {}

subset::~subset() { clearSubtree(root); }

bool subset::insert(int k) 
{
    Node* newNode = new Node(k);
    if (!root) 
    {
        root = newNode;
        return true;
    }
    Node* curr = root;
    Node* parent = nullptr;
    while (curr) 
    {
        parent = curr;
        if (k < curr->key) curr = curr->left;
        else if (k > curr->key) curr = curr->right;
        else 
        {
            delete newNode;
            return false; // дубликат
        }
    }
    if (k < parent->key) parent->left = newNode;
    else parent->right = newNode;
    return true;
}

bool subset::remove(int k) 
{
    Node* curr = root;
    Node* parent = nullptr;
    while (curr && curr->key != k) 
    {
        parent = curr;
        if (k < curr->key) curr = curr->left;
        else curr = curr->right;
    }
    if (!curr) return false;

    if (curr->left && curr->right) 
    {
        Node* succParent = curr;
        Node* succ = curr->right;
        while (succ->left) 
        {
            succParent = succ;
            succ = succ->left;
        }
        curr->key = succ->key;
        curr = succ;
        parent = succParent;
    }

    Node* child = curr->left ? curr->left : curr->right;
    if (!parent) root = child;
    else if (parent->left == curr) parent->left = child;
    else parent->right = child;
    delete curr;
    return true;
}

subset::Node* subset::find(int k) const 
{
    Node* curr = root;
    while (curr) 
    {
        if (k < curr->key) curr = curr->left;
        else if (k > curr->key) curr = curr->right;
        else return curr;
    }
    return nullptr;
}

unsigned int subset::size() const 
{
    return getSize(root);
}

unsigned int subset::height() const 
{
    return getHeight(root);
}

int* subset::DFS() const 
{
    if (!root) return nullptr;
    int capacity = 10;
    int* arr = new int[capacity];
    int index = 0;
    int stackCapacity = 10;
    Node** stack = new Node*[stackCapacity];
    int top = -1;
    Node* curr = root;
    while (curr || top >= 0) 
    {
        while (curr) {
            if (top + 1 == stackCapacity) 
            {
                stackCapacity += 10;
                Node** newStack = new Node*[stackCapacity];
                for (int i = 0; i <= top; ++i) newStack[i] = stack[i];
                delete[] stack;
                stack = newStack;
            }
            stack[++top] = curr;
            curr = curr->left;
        }
        curr = stack[top--];
        if (index == capacity) 
        {
            capacity += 10;
            int* newArr = new int[capacity];
            for (int i = 0; i < index; ++i) newArr[i] = arr[i];
            delete[] arr;
            arr = newArr;
        }
        arr[index++] = curr->key;
        curr = curr->right;
    }
    delete[] stack;
    int* result = new int[index];
    for (int i = 0; i < index; ++i) result[i] = arr[i];
    delete[] arr;
    return result;
}