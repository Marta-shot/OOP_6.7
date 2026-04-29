// OOP_6.7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Array.h"

using namespace std;

template<class T>
class Predicate {
public:
    virtual bool operator()(T x) = 0;
};

template<class T>
class IsPositive : public Predicate<T> {
public:
    virtual bool operator()(T x) override {
        return x > 0;
    }
};

template<class InputIterator, class OutputIterator>
OutputIterator copy(InputIterator first, InputIterator last, OutputIterator result) {
    for (; first != last; ++first) {
        *result = *first;
        ++result;
    }
    return result;
}

template<class InputIterator, class OutputIterator, class Pred>
OutputIterator copy_if(InputIterator first, InputIterator last, OutputIterator result, Pred& pred) {
    for (; first != last; ++first) {
        if (pred(*first)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}

int main() {
    srand(static_cast<unsigned int>(time(NULL)));

    int n;
    cout << "Enter a size of array: ";
    cin >> n;

    if (n <= 0) {
        return 1;
    }

    Array arr(n);
    for (int i = 0; i < n; ++i) {
        arr[i] = rand() % 101 - 50;
    }

    cout << arr;

    Array arr_copied(n);
    ::copy(arr.begin(), arr.end(), arr_copied.begin());

    cout << arr_copied;

    Array arr_copied_if(n);
    IsPositive<double> pos_pred;

    ::copy_if(arr.begin(), arr.end(), arr_copied_if.begin(), pos_pred);

    cout << arr_copied_if;

    return 0;
}