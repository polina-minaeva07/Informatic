#include <iostream>
#include <fstream>
#include <chrono>
#include <format>

#include "../include/help.hpp"
#include "../include/subforwardlist.hpp"
#include <list>
#include <forward_list>

using namespace std;
int main()
{
    int n = 1e6, k = 1e4;
    list <int> lst(n, 10);
    forward_list <int> flst(n, 10);
    subforwardlist sub;

    for (int i = 0; i < n; i++)
    {
        sub.push_back(10);
    }

    ofstream f1("../data/list_pop/size.csv", ios::out);
    ofstream f2("../data/list_pop/time_list.csv", ios::out);
    ofstream f3("../data/list_pop/time_forwardlist.csv", ios::out);
    ofstream f4("../data/list_pop/time_subforwardlist.csv", ios::out);

    for (int i = n / k - 1; i >= 0; i--)
    {
        long long st = lst.size();
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            lst.pop_front();
        }
        f2 << (get_time() - start) / k << "\n";
        f1 << (lst.size() + st) / 2 << "\n";
    }

    for (int i = n / k - 1; i >= 0; i--)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            flst.pop_front();
        }
        f3 << (get_time() - start) / 1000 << "\n";
    }

    for (int i = n / k - 1; i >= 0; i--)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            sub.pop_forward();
        }
        f4 << (get_time() - start) / k << "\n";
    }

    return 0;
}