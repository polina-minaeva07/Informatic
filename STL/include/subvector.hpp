#pragma once

#include <iostream>

class subvector 
{
    private:
        int *mas;
        unsigned int top; 
        unsigned int capacity;
    public:
        subvector();
        ~subvector();
        bool push_back(int d);
        int pop_back();
        bool insert(unsigned int pos, int value);
        int erase(unsigned int pos);
        bool resize(unsigned int new_capacity);
        void shrink_to_fit();
        void clear();
        int* get_mas();
        unsigned int get_capacity();
        unsigned int get_top();
};