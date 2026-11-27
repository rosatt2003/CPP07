#include "iter.hpp"
#include <string>
#include <iostream>

void increment(int &x)
{
    x = x + 1;
}

void addExclamation(std::string &str)
{
    str += "!";
}
template <typename T>
void print(T const &x)
{
    std::cout << x << std::endl;
}

int main(void)
{
std::cout << "TEST : 1" << std::endl;
    int arr[3] = {1, 2, 3};
    ::iter(arr, 3, increment);
    ::iter(arr, 3, print<int>);
std::cout << "TEST : 2" << std::endl;
    const int ar[3] = {2, 3, 4};
    ::iter(ar, 3, print<int>);
std::cout << "TEST : 3" << std::endl;
    std::string a[3] = {"hey", "ciao", "lorenzo"};
    ::iter(a, 3, addExclamation);
    ::iter(a, 3, print<std::string>);
std::cout << "TEST : 4" << std::endl;
    ::iter(arr, 0, print<int>);
    
    return 0;
}