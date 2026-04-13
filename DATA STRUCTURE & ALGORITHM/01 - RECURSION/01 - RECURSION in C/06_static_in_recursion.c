#include <stdio.h>

//  Recursive Function Using Static Variable
int Func(int n)
{
    static int x = 0;
    if(n > 0)
    {
        x++;
        return Func(n - 1) + x;
    }
    return 0;
}

int main()
{
    int result;

    result = Func(5);
    printf("%d\n", result);

    result = Func(5);
    printf("%d\n", result);

    return 0;
}