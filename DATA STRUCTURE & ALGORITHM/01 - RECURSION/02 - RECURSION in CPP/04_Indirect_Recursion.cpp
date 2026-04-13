#include <iostream>
using namespace std;

//  Prototype of Recursive Function B
void FuncB(int n);

//  Recursive Function A Calling B
void FuncA(int n)
{
    if(n > 0)
    {
        cout << n << " ";
        FuncB(n - 1);
    }
}

//  Recursive Function B Calling A
void FuncB(int n)
{
    if(n > 0)
    {
        cout << n << " ";
        FuncA(n / 2);
    }
}

int main()
{
    FuncA(20);

    return 0;
}