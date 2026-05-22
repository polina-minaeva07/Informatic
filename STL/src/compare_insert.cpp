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
    vector <long long> vec(0);
    subvector sub;
    int n = 1e6;

    vec.reserve(n + 2);
    vec.push_back(1000);
    sub.push_back(1000);

    ofstream f1("../data/insert/vector_time.csv", ios::out);
    ofstream f2("../data/insert/subvector_time.csv", ios::out);
    ofstream f3("../data/insert/size.csv", ios::out);

    for (int i = 1; i < n / 1000 + 1; i++)
    {
        f3 << vec.size() + 499 << "\n";
        double start = get_time();
        for (int j = 0; j < 1000; j++)
        {
            unsigned int t = rand_uns(0, i+j);
            vec.insert(vec.begin() + t, i+j);
        }
        f1 << (get_time() - start) / 1000 << "\n";
    }
    for (int i = 1; i < n / 1000 + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < 1000; j++)
        {
            unsigned int t = rand_uns(0, i+j);
            sub.insert(t, i+j);
        }
        f2 << (get_time() - start) / 1000 << "\n";
    }

    return 0;
}