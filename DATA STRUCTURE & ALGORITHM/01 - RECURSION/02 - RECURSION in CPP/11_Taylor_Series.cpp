#include <iostream>
using namespace std;

//  Recursive Function in Taylor Series
double e(int x, int n)
{
    static double pow = 1, fact = 1;
    double sum;

    if(n == 0)
        return 1;
    else
    {
        sum = e(x, n - 1);
        pow = pow * x;
        fact = fact * n;
        return sum + (pow / fact);
    }
}


int main()
{
    double value = e(3, 10);
    cout << value << endl;

    return 0;
}