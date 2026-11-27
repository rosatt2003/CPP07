
#include <iostream>
#include <string>
#include "Array.hpp"

static void printConst(Array<int> const &arr)
{
    for (unsigned int i = 0; i < arr.size(); i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}

static void printArray(Array<int> &arr)
{
    for (unsigned int i = 0; i < arr.size(); i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}

int main(void)
{
    std::cout << "TEST : 1 (empty array)" << std::endl;
    Array<int> a;
    std::cout << "size = " << a.size() << std::endl;

    std::cout << "TEST : 2 (Array(n) default initialized)" << std::endl;
    Array<int> b(5);
    printArray(b);
    Array<std::string> emptyStr(2);
    std::cout << "[" << emptyStr[0] << "][" << emptyStr[1] << "]" << std::endl;

    std::cout << "TEST : 3 (read and write)" << std::endl;
    for (unsigned int i = 0; i < b.size(); i++)
        b[i] = i * 10;
    printArray(b);

    std::cout << "TEST : 4 (deep copy)" << std::endl;
    Array<int> c(b);
    b[0] = 999;
    std::cout << "b[0] = " << b[0] << ", c[0] = " << c[0] << std::endl;
    c[1] = 555;
    std::cout << "b[1] = " << b[1] << ", c[1] = " << c[1] << std::endl;

    std::cout << "TEST : 5 (assignment)" << std::endl;
    Array<int> d;
    d = b;
    b[0] = 1;
    std::cout << "b[0] = " << b[0] << ", d[0] = " << d[0] << std::endl;
    Array<int> *ptr = &d;
    d = *ptr;
    printArray(d);
    Array<int> e;
    e = d = b;
    printArray(e);

    std::cout << "TEST : 6 (out of bounds)" << std::endl;
    try
    {
        std::cout << "b[4] = " << b[4] << " (valid)" << std::endl;
        std::cout << b[5] << std::endl;
    }
    catch (std::exception &ex)
    {
        std::cout << "b[5]: " << ex.what() << std::endl;
    }
    try
    {
        b[100] = 1;
    }
    catch (std::exception &ex)
    {
        std::cout << "b[100]: " << ex.what() << std::endl;
    }
    try
    {
        std::cout << a[0] << std::endl;
    }
    catch (std::exception &ex)
    {
        std::cout << "a[0] (empty array): " << ex.what() << std::endl;
    }

    std::cout << "TEST : 7 (const array)" << std::endl;
    printConst(b);
    Array<int> const k(b);
    std::cout << "k[0] = " << k[0] << ", size = " << k.size() << std::endl;

    std::cout << "TEST : 8 (std::string)" << std::endl;
    Array<std::string> s(3);
    s[0] = "hello";
    s[1] = "how";
    s[2] = "are you";
    Array<std::string> t(s);
    s[0] = "modified";
    for (unsigned int i = 0; i < t.size(); i++)
        std::cout << t[i] << " ";
    std::cout << std::endl;
    std::cout << "s[0] = " << s[0] << ", t[0] = " << t[0] << std::endl;

    std::cout << "TEST : 9 (Array(0))" << std::endl;
    Array<int> z(0);
    std::cout << "size = " << z.size() << std::endl;
    try
    {
        std::cout << z[0] << std::endl;
    }
    catch (std::exception &ex)
    {
        std::cout << "z[0]: " << ex.what() << std::endl;
    }

    return 0;
}
