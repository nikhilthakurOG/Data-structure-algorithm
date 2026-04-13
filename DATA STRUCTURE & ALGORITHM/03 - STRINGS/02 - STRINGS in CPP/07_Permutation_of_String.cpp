#include <iostream>
#include <string>
using namespace std;

//  Permutation of String (First Method)
void Perm(string s, int k)
{
    static int A[10] = {0};   // Additional array
    static char Res[10];    // Result array
    int i;
    if(s[k] == '\0')
    {
        Res[k] = '\0';
        cout << Res << endl;
    }
    else
    {
        for(i = 0; s[i] != '\0'; i++)
        {
            if(A[i] == 0)
            {
                Res[k] = s[i];
                A[i] = 1;
                Perm(s, k + 1);
                A[i] = 0;
            }
        }
    }
}

int main()
{
    string s = "ABC";
    Perm(s, 0);

    return 0;
}
