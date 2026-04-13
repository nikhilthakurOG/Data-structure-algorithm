#include <iostream>
using namespace std;

//  Recursive Function in Taylor Series Using Horner's Rule
double e(int x, int n)
{
    static double sum;
    
    if(n == 0)
        return sum;
    else
        sum = 1 + x * sum / n;
    return e(x, n - 1);
}

//  Using loop (Iterative version)
double Ie(int x, int n)
{
    double sum = 1;
    double num = 1; // numerator
    double den = 1; // denominator
    for(int i = 1; i <= n; i++)
    {
        num *= x;
        den *= i;
        sum += num / den;
    }
    return sum;
}

int main()
{
    double value1 = e(1, 10);
    double value2 = Ie(1, 10);

    cout << value1 << endl;
    cout << value2 << endl;
    
    return 0;
}