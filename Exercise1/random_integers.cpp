#include <iostream>
#include <cassert>
#include "random_integers.hpp"
using namespace std;
int main(void)
{
    int m;
    int n;

    cout << "Welcome! Enter the number of integers you would like to generate in the first vector" << endl;
    cin >> m;
    assert(m > 0);
    cout << "Enter the number of the other integers you would like to generate in the second vector" << endl;
    cin >> n;
    assert(n > 0);

    cout << "The number of values in the second vector that also is in the first vector is: " << random_integers(m, n) << endl; 


    return 0;
}