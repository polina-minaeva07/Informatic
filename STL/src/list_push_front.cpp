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
    list <int> lst;
    forward_list <int> flst;
    subforwardlist sub;
    int n = 1e6, k = 1e4;

    ofstream f1("../data/list_push/size.csv", ios::out);
    ofstream f2("../data/list_push/time_list.csv", ios::out);
    ofstream f3("../data/list_push/time_forwardlist.csv", ios::out);
    ofstream f4("../data/list_push/time_subforwardlist.csv", ios::out);

    for (int i = 1; i < n / k + 1; i++)
    {
        long long st = lst.size();
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            lst.push_front(i+j);
        }
        f2 << (get_time() - start) / k << "\n";
        f1 << (lst.size() + st) / 2 << "\n";
    }

    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            flst.push_front(i+j);
        }
        f3 << (get_time() - start) / k << "\n";
    }

    for (int i = 1; i < n / k + 1; i++)
    {
        double start = get_time();
        for (int j = 0; j < k; j++)
        {
            sub.push_forward(i+j);
        }
        f4 << (get_time() - start) / k << "\n";
    }

    return 0;
}