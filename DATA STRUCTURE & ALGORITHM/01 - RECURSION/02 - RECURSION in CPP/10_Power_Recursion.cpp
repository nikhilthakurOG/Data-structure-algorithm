#include <iostream>
using namespace std;

//  Recursive Function to Get the Value of m (n Times)
int Power(int m, int n)
{
    if(n == 0)
        return 1;
    return Power(m, n - 1) * m;
}

//  Efficient  Recursive Function to Get the Valueo of m (n Times)
int Power1(int m, int n)
{
    if(n == 0)
        return 1;
    if((n % 2) == 0)
        return Power1(m * m, n / 2);
    return m * Power1(m * m, (n - 1) / 2);
}

//  Iterative Function to Get the Value of m (n Times)
int IPower(int m, int n)
{
    int r = 1;

    if(n == 0)
        return 1;
    for(int i = 1; i <= n; i++){
        r *= m;
    }

    return r;
}

int main()
{
    int r1 = Power(2, 9);
    cout << r1 << endl;

    int r2 = Power1(2, 9);
    cout << r2 << endl;

    int r3 = IPower(2, 9);
    cout << r3 << endl;

    return 0;
}