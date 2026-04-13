#include <stdio.h>

//  Recursive Function to Get the Sum of Natural Numbers
int Sum(int n)
{
    if(n == 0)
        return 0;
    return Sum(n - 1) + n;
}

//  Iterative Function to Get the Sum of Natural Numbers
int ISum(int n)
{
    int total = 0;

    for(int i = 1; i <= n; i++){
        total += i;
    }

    return total;
}

int main()
{
    int r1, r2;

    r1 = Sum(5);
    printf("%d ", r1);

    r2 = ISum(5);
    printf("%d ", r2);

    return 0;
}
