#include <iostream>
using namespace std;

//  Recursive Function to Get Factorial of n
int Fact(int n)
{
    if(n == 0)
        return 1;
    return Fact(n - 1) * n;
}

//  Iterative Function to Get Factorial of n
int IFact(int n)
{
    int f = 1;

    for(int i = 1; i <= n; i++){
        f *= i;
    }
    
    return f;
}

int main()
{
    int r1, r2;

    r1 = Fact(5);
    cout << r1 << endl;

    r2 = IFact(5);
    cout << r2 << endl;

    return 0;
}
