#include <iostream>
using namespace std;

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
    cout << r1 << endl;
    
    r2 = ISum(5);
    cout << r2 << endl;

    return 0;
}
