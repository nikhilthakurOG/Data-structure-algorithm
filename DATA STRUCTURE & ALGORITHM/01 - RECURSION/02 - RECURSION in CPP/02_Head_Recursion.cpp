#include <iostream>
using namespace std;

//  Recursive Function to Print the Values From 1 to n
void Func(int n)
{
    if(n > 0)
    {
        Func(n - 1);
        cout << n << " ";
    }
}

int main()
{
    int x = 3;
    Func(x);

    return 0;
}
