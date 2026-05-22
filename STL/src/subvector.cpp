#include "../include/subvector.hpp"

int k = 1;

subvector::subvector()
{
    this->top = 0;
    this->capacity = 0;
    this->mas = NULL;
}

subvector::~subvector()
{
    delete[] mas;
    this->top = 0;
    this->capacity = 0;
    this->mas = NULL;
}

bool subvector::push_back(int d)
{
    if (this->top == this->capacity)
    {
        this->capacity += 10*k; k++;
        int *new_mas = new int[this->capacity];
        for (unsigned int i = 0; i < this->top; i++)
        {
            new_mas[i] = this->mas[i];
        }
        delete[] this->mas;
        this->mas = new_mas;
    }
    this->mas[this->top] = d;
    this->top += 1;
    return 1;
}

int subvector::pop_back()
{
    if (this->top == 0)
    {
        return 0;
    }
    this->top -= 1;
    return this->mas[this->top];
}

bool subvector::insert(unsigned int pos, int value) 
{
    if (pos > this->top) return false;

    if (this->top == this->capacity) {
        this->capacity += 10 * k;
        k++;
        int *new_mas = new int[this->capacity];

        for (unsigned int i = 0; i < pos; ++i) {
            new_mas[i] = this->mas[i];
        }
        new_mas[pos] = value;
        for (unsigned int i = pos; i < this->top; ++i) {
            new_mas[i+1] = this->mas[i];
        }
        delete[] this->mas;
        this->mas = new_mas;
        this->top++;
        return true;
    }

    for (unsigned int i = top; i > pos; --i) {
        mas[i] = mas[i-1];
    }
    mas[pos] = value;
    top++;
    return true;
}

int subvector::erase(unsigned int pos)
{
    if (pos >= top) 
    {
        return 0;
    }
    int removed = mas[pos];

    for (unsigned int i = pos; i < top - 1; ++i) {
        mas[i] = mas[i + 1];
    }
    top--;

    return removed;
}

bool subvector::resize(unsigned int new_capacity)
{
    this->capacity = new_capacity;
    int *new_mas = new int[this->capacity];
    unsigned int n = this->top;
    if (new_capacity < this->top)
    {
        n = this->capacity;
        this->top = new_capacity;
    }
    for (unsigned int i = 0; i < n; i++)
    {
        new_mas[i] = this->mas[i];
    }
    delete[] this->mas;
    this->mas = new_mas;
    return 1;
}

void subvector::shrink_to_fit()
{
    if (this->top == 0)
    {
        delete[] this->mas;
        this->mas = NULL;
    }
    if (this->capacity > this->top)
    {
        int *new_mas = new int[this->top];
        for (unsigned int i = 0; i < this->top; i++)
        {
            new_mas[i] = this->mas[i];
        }
        delete[] this->mas;
        this->mas = new_mas;
    }
    this->capacity = this->top;
}

void subvector::clear()
{
    this->top = 0;
    for (unsigned int i = 0; i < this->capacity; i++)
    {
        this->mas[i] = 0;
    }
}

int* subvector::get_mas()
{
    return mas;
}

unsigned int subvector::get_capacity()
{
    return capacity;
}

unsigned int subvector::get_top()
{
    return top;
}