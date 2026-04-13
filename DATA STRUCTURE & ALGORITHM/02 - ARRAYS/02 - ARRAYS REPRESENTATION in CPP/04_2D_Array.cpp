#include <iostream>
using namespace std;

int main()
{
    //  Different Methods of Creating 2-D Array
    //  First Method
    int A[3][4] = {{1, 2, 3, 4}, {2, 4, 6, 8}, {1, 3, 5, 7}};

    int i, j;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    //  Second Method
    int *B[3];
    
    B[0] = new int[4];
    B[1] = new int[4];
    B[2] = new int[4];
    
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            cout << B[i][j] << " ";
        }
        cout << endl;
    }

    delete[] B[0];
    delete[] B[1];
    delete[] B[2];
    
    //  Third Method
    int **C;  //    Double Pointer
    C = new int*[3];
    
    C[0] = new int[4];
    C[1] = new int[4];
    C[2] = new int[4];

    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
        cout << C[i][j] << " ";
        }
        cout << endl;
    }

    delete[] C;

    return 0;
}