#include <iostream>
#include <string>
using namespace std;

int main()
{
    //  Checking if Two Strings are Anagram (Distinct Letters)
    string A = "decimal";
    string B = "medical";

    int i, H[26] = {0};
    for(i = 0; A[i] != '\0'; i++){
        H[A[i] - 97] += 1;
    }

    for(i = 0; B[i] != '\0'; i++)
    {
        H[A[i] - 97] -= 1;
        if((H[A[i] - 97]) < 0)
        {
            cout << "It's not Anagram" << endl;
            break;
        }
    }
    
    if(B[i] == '\0'){
        cout << "It's Anagram" << endl;
    }

    return 0;
}