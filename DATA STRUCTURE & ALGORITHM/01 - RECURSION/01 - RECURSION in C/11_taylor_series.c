#include <stdio.h>

//  Recursive Function For Taylor Series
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
    printf("%lf \n", e(3, 10));

    return 0;
}