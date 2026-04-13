#include <stdio.h>

int x = 0;  // Global Variable

//  Recursive Function Using Global Variable
int Func(int n)
{
    if(n > 0)
    {
        x++;
        return Func(n - 1) + x;
    }
    return 0;
}

int main()
{
    int r;

    r = Func(5);
    printf("%d\n", r);

    //  Problem With Static and Global Variable
    r = Func(5);
    printf("%d\n", r);

    return 0;
}
