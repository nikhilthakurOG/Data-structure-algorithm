#include <iostream>
#include <string>
using namespace std;

int main()
{
    //  Finding Duplicates in a String Using Bitwise Operations
    string A = "finding";
    int H = 0, x = 0;
    int i;

    for(i = 0; A[i] != '\0'; i++)
    {
        x = 1;
        x = x<<(A[i] - 97);
        if((x & H) > 0){
            cout << A[i] << " is Duplicate" << endl;
        }
        else{
            H = x | H;
        }
    }
    return 0;
}
