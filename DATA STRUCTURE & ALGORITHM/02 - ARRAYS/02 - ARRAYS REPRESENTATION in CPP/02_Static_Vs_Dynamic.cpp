#include <iostream>
using namespace std;

int main()
{
    int A[5] = {2, 4, 6, 8, 10};
    int *p;
    int i;

    p = new int[5];
    p[0] = 3;
    p[1] = 5;
    p[2] = 7;
    p[3] = 9;
    p[4] = 11;
    
    //  Loop for Static Array
    for(i = 0; i < 5; i++){
        cout << A[i] << " ";
    }
    cout << endl;

    //  Loop for Dynamic Array
    for(i = 0; i < 5; i++){
        cout << p[i] << " ";
    }
    cout << endl;

    free(p);

    return 0;
}