#include "../include/subforwardlist.hpp"

subforwardlist::subforwardlist() : head(nullptr) {}

subforwardlist::~subforwardlist() 
{
    clear();
}

bool subforwardlist::push_back(int d) 
{
    Node* new_node = new Node(d);
    if (head == nullptr) 
    {
        head = new_node;
        return true;
    }
    Node* curr = head;
    while (curr->next != nullptr)
        curr = curr->next;
    curr->next = new_node;
    return true;
}

int subforwardlist::pop_back() 
{
    if (head == nullptr) return 0;
    if (head->next == nullptr) 
    {
        int value = head->data;
        delete head;
        head = nullptr;
        return value;
    }
    Node* curr = head;
    Node* prev = nullptr;
    while (curr->next != nullptr) 
    {
        prev = curr;
        curr = curr->next;
    }
    int value = curr->data;
    delete curr;
    prev->next = nullptr;
    return value;
}

bool subforwardlist::push_forward(int d) 
{
    Node* new_node = new Node(d);
    new_node->next = head;
    head = new_node;
    return true;
}

int subforwardlist::pop_forward() 
{
    if (head == nullptr) return 0;
    int value = head->data;
    Node* temp = head;
    head = head->next;
    delete temp;
    return value;
}

bool subforwardlist::push_where(unsigned int where, int d) 
{
    if (where == 0 || head == nullptr) 
    {
        return push_forward(d);
    }
    Node* curr = head;
    for (unsigned int i = 0; i < where - 1; ++i) 
    {
        if (curr->next == nullptr) return false;
        curr = curr->next;
    }
    Node* new_node = new Node(d);
    new_node->next = curr->next;
    curr->next = new_node;
    return true;
}

int subforwardlist::erase_where(unsigned int where) 
{
    if (head == nullptr) return 0;
    if (where == 0) 
    {
        return pop_forward();
    }
    Node* curr = head;
    for (unsigned int i = 0; i < where - 1; ++i) 
    {
        if (curr->next == nullptr) return 0;
        curr = curr->next;
    }
    Node* del = curr->next;
    if (del == nullptr) return 0;
    int value = del->data;
    curr->next = del->next;
    delete del;
    return value;
}

void subforwardlist::clear() 
{
    while (head != nullptr) 
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

unsigned int subforwardlist::size() const 
{
    unsigned int s = 0;
    Node* curr = head;
    while (curr != nullptr) 
    {
        ++s;
        curr = curr->next;
    }
    return s;
}