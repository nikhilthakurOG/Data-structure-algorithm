#include <iostream>
using namespace std;

//  Recursive Function to Print the Values From n to 1
void Func(int n)
{
    if(n > 0)
    {
        cout << n << " ";
        Func(n - 1);
    }
}

int main()
{
    int x = 3;
    Func(x);

    return 0;
}
