#include "concrete_maxheap.hpp"

bool Concrete_maxheap::isEmpty() const
{
   // Compare the iterators
   return this->vec.empty();
}

int Concrete_maxheap::size()
{
    // Return the size of the heap
    return this->vec.size();
}

void Concrete_maxheap::insert(const int x)
{
    // insert element in vector
   this->vec.push_back(x);
}

const int Concrete_maxheap::findMax() const
{    
    if(this->vec.empty())
    { 
        throw std::runtime_error("Heap is empty!");
    }
    // return iterator to the first element of vector
    std::vector<int>::const_iterator itr = vec.begin();
    // Asssign the value of the first element to temporary variable
    int max_val = *itr;
    
    for(; itr != vec.end(); ++itr)
    {
        if(*itr > max_val)
        {
            max_val = *itr;
        }
    }
    
    return max_val;
}

int Concrete_maxheap::deleteMax()
{
   if(this->vec.empty())
    { 
        throw std::runtime_error("Heap is empty!");
    }
    // return iterator to the first element of vector
    std::vector<int>::iterator itr_max = vec.begin();
    // Asssign the value of the first element to temporary variable
    
    for(std::vector<int>::iterator itr = vec.begin(); itr != vec.end(); ++itr)
    {
        if(*itr > *itr_max)
        {
            itr_max = itr; // Save the position of the max value
        }
    }
    int max_val = *itr_max; // save the max value
    // delete the maximum value
    vec.erase(itr_max);

    return max_val;
 
}

