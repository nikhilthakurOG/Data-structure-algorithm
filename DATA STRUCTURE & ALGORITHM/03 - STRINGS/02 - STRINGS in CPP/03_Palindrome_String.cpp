#include <iostream>
#include <string>
using namespace std;

int main()
{
    //  Comparing String
    string A = "Painter";
    string B = "Painting";

    cout << "First String is: " << A << " and Second String is: " << B << endl;
    
    int i,j;
    for(i = 0,j = 0; (A[i] != '\0') && (B[j] != '\0'); i++, j++)
    {
        if(A[i] != B[j])
            break;
    }
    if(A[i] == B[j]){
        cout << "Both Strings are Equal" << endl;
    }
    else if(A[i] < B[j]){
        cout << "First is Smaller than Second" << endl;
    }
    else{
        cout << "First is Greater than Second" << endl;
    }


    // Checking Palindrome
    string C = "madam";
    string D;
    D.resize(C.length());

    //  Reversing the String
    int k,l;
    for(k = 0; C[k] != '\0'; k++){
    }
    k = k - 1;
    for(l = 0; k >= 0; k--, l++)
    {
        D[l] = C[k];
    }
    D[l] = '\0';
    cout << "C String is: " << C << endl;
    cout << "D String is: " << D << endl;

    //  Comparing the String
    for(k = 0, l = 0; (C[k] != '\0') && (D[l] != '\0'); k++, l++)
    {
        if(C[k] != D[l])
            break;
    }
    if(C[k] == D[l]){
        cout << "It's a Palindrome" << endl;
    }

    return 0;
}
