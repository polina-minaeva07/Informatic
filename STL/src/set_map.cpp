#include <iostream>
#include <fstream>
#include <chrono>
#include <format>

#include "../include/help.hpp"
#include "../include/subset.hpp"
#include <set>
#include <map>

using namespace std;
int main()
{
    set <int> s;
    map <int, int> m;
    multiset <int> muls;
    multimap <int, int> mulm;
    subset sub;
    int n = 1e6, k = 1e5;

    ofstream f1("../data/set_map/size.csv", ios::out);
    ofstream f2("../data/set_map/set_time.csv", ios::out);
    ofstream f3("../data/set_map/map_time.csv", ios::out);
    ofstream f4("../data/set_map/multiset_time.csv", ios::out);
    ofstream f5("../data/set_map/multimap_time.csv", ios::out);
    ofstream f6("../data/set_map/subset_time.csv", ios::out);



    for (int i = 1; i < n / k + 1; i++)
    {
        long long st = s.size();
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            s.insert(i+j);
        }
        f2 << (get_time() - start) / k << "\n";
        f1 << (s.size() + st) / 2 << "\n";
    }
    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            muls.insert(i+j);
        }
        f4 << (get_time() - start) / k << "\n";
    }

    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            m.insert({i+j, i+j});
        }
        f3 << (get_time() - start) / k << "\n";
    }
    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            mulm.insert({i+j, i+j});
        }
        f5 << (get_time() - start) / k << "\n";
    }

    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            sub.insert(i+j);
        }
        f6 << (get_time() - start) / k << "\n";
    }

    return 0;
}