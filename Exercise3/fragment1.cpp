#include<stdio.h>
#include<chrono>
#include<ctime>
#include<iostream>


int fragment1(int n)
{
    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        ++sum;
    }

    return sum;
}


int main(void)
{

    int n = 7000;
    
    auto start = std::chrono::high_resolution_clock::now();

    int sum = fragment1(n);
    
    auto end = std::chrono::high_resolution_clock::now();

    auto duration = std::chrono::duration<double, std::micro>(end - start);

    std::cout << "sum = " << sum << "\n";
    std::cout << "n = " << n << "\n";
    std::cout << "Runtime: " << duration.count() << " microseconds\n";


    return 0;
}

