#include <iostream>
#include <string>
using namespace std;

int main()
{
    //  Reversing a String (First Method)
    string A = "Python";
    cout << "String is: " << A << endl;

    string B;
    B.resize(A.length());

    int i, j;
    for(i = 0; A[i] != '\0'; i++){
    }
    i = i - 1;
    for(j = 0; i >= 0; i--, j++){
        B[j] = A[i];
    }
    B[j] = '\0';
    cout << "Now String is: " << B << endl;


    //  Reversing a String (Second Method)
    string C = "Python";
    cout << endl << "String is: " << C << endl;
    char temp;
    
    int k, l;
    for(l = 0; C[l] != '\0'; l++){
    }
    l = l - 1;
    for(k = 0; k < l; k++,l--)
    {
        temp = C[k];
        C[k] = C[l];
        C[l] = temp;
    }
    cout << "Now String is: " << C << endl;
    
    return 0;
}
