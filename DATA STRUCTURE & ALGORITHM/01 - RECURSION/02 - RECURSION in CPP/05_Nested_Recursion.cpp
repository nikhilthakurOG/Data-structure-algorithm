#include <iostream>
using namespace std;

//  Nested Recursive Function
int Func(int n)
{
    if(n > 100)
        return n - 10;
    return Func(Func(n + 11));
}

int main()
{
    int r;

    r = Func(95);
    cout << r << endl;

    return 0;
}