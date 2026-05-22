#include <iostream>
#include <fstream>
#include <chrono>
#include <format>

#include "../include/subvector.hpp"
#include <vector>

using namespace std;
int main()
{
    vector <long long> vec(0);
    subvector sub;

    int n = 1e4;
    ofstream f1("../data/push_back/capacity_vec.csv", ios::out);
    ofstream f2("../data/push_back/size_vec.csv", ios::out);
    for (int i = 1; i <= n; i++)
    {
        vec.push_back(i);
        f1 << vec.capacity() << "\n";
        f2 << vec.size() << "\n";
    }

    ofstream f3("../data/push_back/capacity_sub.csv", ios::out);
    ofstream f4("../data/push_back/size_sub.csv", ios::out);
    for (int i = 1; i <= n; i++)
    {
        sub.push_back(i);
        f3 << sub.get_capacity() << "\n";
        f4 << i << "\n";
    }
    return 0;
}