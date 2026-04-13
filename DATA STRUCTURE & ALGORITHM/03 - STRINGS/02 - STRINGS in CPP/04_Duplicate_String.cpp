#include <iostream>
#include <string>
using namespace std;

int main()
{
    //  Finding Duplicates in a String
    string A = "finding";
    int H[26] = {0};
    int i;

    for(i = 0; A[i] != '\0'; i++)
    {
        H[A[i] - 97] += 1;
    }

    for(i = 0; i < 26; i++)
    {
        if(H[i] > 1){
            cout << "The Alphabet " << (char)(i + 97) << " is Present " << H[i] << " Times in a String" << endl;
        }
    }

    return 0;
}