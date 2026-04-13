#include <stdio.h>

//  Recursive Function to Get Factorial of n
int Fact(int n)
{
    if(n == 0)
        return 1;
    return Fact(n - 1) * n;
}

//  Function for Combination Formula Using Recurive Function
int nCr(int n, int r)
{
    int num, den;   // Numerator and Denominator

    num = Fact(n);
    den = Fact(r) * Fact(n - r);

    return num / den;
}
//  Recursive Function for Combination Formula
int NCR(int n, int r)
{
    if((r == 0) || (n == r))
        return 1;
    else
        return NCR(n - 1, r - 1) + NCR(n - 1, r);
}


int main()
{
    printf("%d \n", nCr(5, 1));
    printf("%d \n", nCr(4, 2));

    printf("%d \n", NCR(5, 1));
    printf("%d \n", NCR(4, 2));

    return 0;
}