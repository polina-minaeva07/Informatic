#include <iostream>
#include <fstream>
#include <chrono>
#include <format>

#include "../include/help.hpp"
#include "../include/subvector.hpp"
#include <vector>

using namespace std;
int main()
{
    vector <long long> vec(1e6, 10);
    subvector sub;
    int n = 1e6;
    for (int i = 0; i < n; i++)
    {
        sub.push_back(10);
    }

    ofstream f1("../data/erase/vector_time.csv", ios::out);
    ofstream f2("../data/erase/subvector_time.csv", ios::out);
    ofstream f3("../data/erase/size.csv", ios::out);

    for (int i = n - 1; i >= 0; i-=1000)
    {
        f3 << vec.size() - 499 << "\n";
        double start = get_time();
        for (int j = 0; j < 1000; j++)
        {
            unsigned int t = rand_uns(0, i-j);
            vec.insert(vec.begin() + t, i-j);
        }
        f1 << (get_time() - start) / 1000 << "\n";
    }
    for (int i = n - 1; i >= 0; i-=1000)
    {
        double start = get_time();
        for (int j = 0; j < 1000; j++)
        {
            unsigned int t = rand_uns(0, i-j);
            sub.insert(t, i-j);
        }
        f2 << (get_time() - start) / 1000 << "\n";
    }

    return 0;
}