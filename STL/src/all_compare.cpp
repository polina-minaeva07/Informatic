#include <iostream>
#include <fstream>
#include <vector>
#include <list>
#include <forward_list>
#include <set>
#include <map>
#include "../include/help.hpp"

using namespace std;

template <typename Container>
double measure_iteration_time(Container& cont) 
{
    double total = 0.0;
    int repeats = 5;
    for (int r = 0; r < repeats; ++r) 
    {
        double start = get_time();
        if constexpr (is_same_v<Container, set<int>>) 
        {
            size_t sum = 0;
            for (const auto& x : cont) sum += x;
        } 
        else if constexpr (is_same_v<Container, map<int, int>>) 
        {
            for (auto& p : cont) p.second += 1;
        } 
        else 
        {
            for (auto& x : cont) x += 1;
        }

        total += get_time() - start;
    }
    return total / repeats;
}

int main() {
    const int n = 1e6;
    const int k = 1e4;
    const int steps = n / k;

    ofstream f_size("../data/all_containers/size.csv", ios::out);
    ofstream f_vec("../data/all_containers/vector_time.csv", ios::out);
    ofstream f_flist("../data/all_containers/forward_list_time.csv", ios::out);
    ofstream f_list("../data/all_containers/list_time.csv", ios::out);
    ofstream f_set("../data/all_containers/set_time.csv", ios::out);
    ofstream f_map("../data/all_containers/map_time.csv", ios::out);

    for (int i = 1; i <= steps; ++i) 
    {
        int size = i * k;
        f_size << size << "\n";

        {
            vector<int> v;
            v.reserve(size);
            for (int j = 0; j < size; ++j) v.push_back(j);
            double t = measure_iteration_time(v);
            f_vec << t << "\n";
        }

        {
            forward_list<int> fl;
            for (int j = 0; j < size; ++j) fl.push_front(j);
            double t = measure_iteration_time(fl);
            f_flist << t << "\n";
        }

        {
            list<int> l;
            for (int j = 0; j < size; ++j) l.push_back(j);
            double t = measure_iteration_time(l);
            f_list << t << "\n";
        }

        {
            set<int> s;
            for (int j = 0; j < size; ++j) s.insert(j);
            double t = measure_iteration_time(s);
            f_set << t << "\n";
        }

        {
            map<int, int> m;
            for (int j = 0; j < size; ++j) m[j] = j;
            double t = measure_iteration_time(m);
            f_map << t << "\n";
        }
    }
    return 0;
}