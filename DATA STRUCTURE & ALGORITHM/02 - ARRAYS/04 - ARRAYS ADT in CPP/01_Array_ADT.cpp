#include <iostream>
using namespace std;

//  Array Structure Definition
class Array
{
    public:
        int *A;
        int size;
        int length;
};

//  Function to Display All Elements Inside an Array
void Display(Array arr)
{
    int i;
    cout << endl << "Elements are:" << endl;

    for(i = 0; i < arr.length; i++){
        cout << arr.A[i] << " ";
    }
    cout << endl;
}

int main()
{
    //  Using Pointer
    Array arr;
    int n,i;
    cout << "Enter size of an array: ";
    cin >> arr.size;

    arr.A = new int[arr.size];
    arr.length = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter all Elements:" << endl;
    for(i = 0; i < n; i++){
        cin >> arr.A[i];
    }
    arr.length = n;

    Display(arr);

    delete[] arr.A;

    return 0;
}
