#ifndef CONCRETE_MAXHEAP_HPP
#define CONCRETE_MAXHEAP_HPP

#include "maxheap.hpp"
#include <vector>
#include <cstdlib>
#include <fstream>
#include <algorithm>
class Concrete_maxheap: public MaxHeap 
{
private:
    // Create a vector
    std::vector<int> vec;
public:
    // Constructor
    Concrete_maxheap();
    // Destructor
    ~Concrete_maxheap();

    // Is the heap empty?
    bool isEmpty() const override;

    // Size of heap
    int size() override;

    // add element to heap
    void insert(const int x) override;

    // Find max element in heap
    const int findMax() const override;

    // Delete and return max element in heap
    int deleteMax() override;

};

#endif