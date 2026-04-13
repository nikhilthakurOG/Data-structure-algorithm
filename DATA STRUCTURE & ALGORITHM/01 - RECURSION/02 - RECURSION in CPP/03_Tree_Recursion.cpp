#include <iostream>
using namespace std;

//  Recursive Function Calling Multiple Times Itself
void Func(int n)
{
    if(n > 0)
    {
        printf("%d ", n);
        Func(n - 1);
        Func(n - 1);
    }
}

int main()
{
    Func(3);

    return 0;
}