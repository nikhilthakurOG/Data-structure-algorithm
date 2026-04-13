#include <iostream>
#include <string>
using namespace std;

//  Permutation of String (Second Method)
//  In this Method We Use Swap Function

//  Function to Swap Two Characters
void Swap(char* a, char* b)
{
    char temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void Perm2(string s, int l, int h)
{
    int i;
    if(l == h){
        cout << s << endl;
    }
    else
    {
        for(i = l; i <= h; i++)
        {
            Swap(&s[l], &s[i]);
            Perm2(s, l + 1, h);
            Swap(&s[l], &s[i]);
        }
    }
}

int main()
{
    string s = "ABC";
    Perm2(s, 0, 2);

    return 0;
}
