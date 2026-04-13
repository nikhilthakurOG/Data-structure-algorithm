#include <iostream>
using namespace std;

//  Recursive Function for Fibonacci Series
int Fib(int n)
{
    if(n <= 1)
        return n;
    return Fib(n - 2) + Fib(n - 1);
}

//  Using loop (Iterative version)
int IFib(int n)
{
    int t0 = 0, t1 = 1, sum = 0;

    if(n <= 1) return n;

    for(int i = 2; i <= n; i++)
    {
        sum = t0 + t1;
        t0 = t1;
        t1 = sum;
    }
    return sum;
}

//  Modifying With Memoization
int F[10];

int mFib(int n)
{
    if(n <= 1)
    {
        F[n] = n;
        return n;
    }
    else
    {
        if(F[n - 2] == -1)
            F[n - 2] = mFib(n - 2);
        if(F[n - 1] == -1)
            F[n - 1] = mFib(n - 1);

        F[n] = F[n - 2] + F[n - 1];
        return F[n];
    }
}

int main()
{
    for(int i = 0; i < 10; i++){
        F[i] = -1;
    }

    int value1 = Fib(10);
    int value2 = IFib(7);
    int value3 = mFib(6);

    cout << value1 << endl;
    cout << value2 << endl;
    cout << value3 << endl;

    return 0;
}