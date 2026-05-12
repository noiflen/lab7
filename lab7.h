#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <map>
#include <algorithm>
#include <fstream>
#include <iterator>
#include <limits>

using namespace std;

template <typename Container>
void Print(const Container& container, const string& separator) {
    bool is_first = true; 
    for (const auto& element : container) {
        if (!is_first) cout << separator;
        cout << element;
        is_first = false;
    }
    cout << endl;
}

template <typename Iter>
void PrintResults(Iter first, Iter last) {
    for (Iter it = first; it != last; ++it) {
        cout << *it << endl;
    }
}

template <typename T>
void Duplicate(vector<T>& v) {
    size_t original_size = v.size(); 
    for (size_t i = 0; i < original_size; ++i) {
        v.push_back(v[i]); 
    }
}

template <typename T>
void Process(const vector<T>& data) {
    vector<T> filtered; 
    copy_if(data.begin(), data.end(), back_inserter(filtered), [](const T& x) {
        return x > 0;
        });
    PrintResults(filtered.begin(), filtered.end());
}

template <typename Iter>
Iter Unique(Iter first, Iter last) {
    if (first == last) return last;
    Iter write_pos = first; 
    for (Iter read_pos = first + 1; read_pos != last; ++read_pos) {
        if (*read_pos != *write_pos) {
            ++write_pos;
            *write_pos = *read_pos;
        }
    }
    return ++write_pos;
}

void Task2();
void Task3();
void Task4();
void Task8();