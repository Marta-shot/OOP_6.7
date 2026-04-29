#pragma once
#include <iostream>
#include <stdexcept> 

using namespace std;

class Array {
public:
    typedef unsigned int UINT;
    typedef double value_type;
    typedef double* iterator;
    typedef const double* const_iterator;
    typedef double& ref;
    typedef const double& const_ref;
    typedef size_t size_type;

private:
    static const size_type min = 10;
    size_type Size;
    size_type Count;
    size_type First;
    value_type* elems;

public:
    Array(const size_type& n = min) throw (bad_alloc, invalid_argument);
    Array(const Array&) throw (bad_alloc);
    Array(const iterator first, const iterator last) throw (bad_alloc, invalid_argument);
    Array(const size_type first, const size_type last) throw(bad_alloc, invalid_argument);
    ~Array();
    Array& operator=(const Array&);

    iterator begin() { return elems; }
    const_iterator begin() const { return elems; }
    iterator end() { return elems + Count; }
    const_iterator end() const { return elems + Count; }

    size_type size() const;
    bool empty() const;
    size_type capacity() const;
    void resize(size_type newsize) throw (bad_alloc);

    ref operator[](size_type) throw (out_of_range);
    const_ref operator[](size_type) const throw (out_of_range);
    ref front() { return elems[0]; }
    const_ref front() const { return elems[0]; }
    ref back() { return elems[size() - 1]; }
    const_ref back() const { return elems[size() - 1]; }

    void push_back(const value_type& v);
    void pop_back();
    void clear() { Count = 0; }
    void swap(Array& other);
    void assign(const value_type& v);

    friend ostream& operator <<(ostream& out, const Array& a);
    friend istream& operator >>(istream& in, Array& a);
};