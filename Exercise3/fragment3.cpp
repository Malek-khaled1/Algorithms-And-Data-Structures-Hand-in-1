#include<stdio.h>
#include<chrono>
#include<ctime>
#include<iostream>


int fragment3(int n)
{
    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        for (int j = 0; j < n*n; j++)
        {
            sum++;
        }
        
    }

    return sum;
}


int main(void)
{

    int n = 2500;
    
    auto start = std::chrono::high_resolution_clock::now();

    int sum = fragment3(n);
    
    auto end = std::chrono::high_resolution_clock::now();

    auto duration = std::chrono::duration<double, std::milli>(end - start);

    std::cout << "sum = " << sum << "\n";
    std::cout << "n = " << n << "\n";
    std::cout << "Runtime: " << duration.count() << " milliseconds\n";


    return 0;
}

