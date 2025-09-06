#ifndef RANDOM_INTEGERS_H
#define RANDOM_INTEGERS_H

#include<vector> // vector lib
#include<cstdlib> // lib providing rand() and srand()
#include<time.h> // time
#include<algorithm>

int random_integers(int m, int n)
{
    // Create a vector for the M integers
    std::vector<int> v1;
    // create a vector for the N integers
    std::vector<int> v2;
    // Counter
    int count = 0;
    // Seed with nullptr to get different values each iteration
    std::srand(time(nullptr));

    // Insert random integers in v1
    for(int i = 0; i < m; ++i)
    {
        //v1.insert(v1.begin(), std::rand()); // More overhead since elements needs to be removed to the right --> O(m)
        v1.push_back(std::rand() % 101); // This line is more effective since push_back complexity --> O(1) 
    }

    // Insert random integers in v2
    for (int i = 0; i < n; ++i)
    {
        v2.push_back(std::rand() % 101);
    }
    
    // Find val in v1, return iterator or v1.end()
    for(int val : v2)
    {
     
        auto it1 = std::find(v1.begin(), v1.end(), val);
        
        if(it1 != v1.end())
        {
            count++;
        }
    }
    // return count
    return count;
}


#endif