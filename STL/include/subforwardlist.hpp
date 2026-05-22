#include <iostream>
#include <random>
#include <chrono>

class subforwardlist 
{
private:
    struct Node {
        int data;
        Node* next;
        Node(int d) : data(d), next(nullptr) {}
    };
    Node* head;

public:
    subforwardlist();
    ~subforwardlist();
    bool push_back(int d);
    int pop_back();
    bool push_forward(int d);
    int pop_forward();
    bool push_where(unsigned int where, int d);
    int erase_where(unsigned int where);
    void clear();
    unsigned int size() const;
};