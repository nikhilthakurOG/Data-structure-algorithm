#include <iostream>
using namespace std;

//  Array Structure Definition
class Array
{
    public:
        int A[10];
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

//  Function to Search an Element Inside an Array Using Binary Search  (Iterative version)
int BinarySearch(Array arr, int key)
{
    int l, mid, h;
    l = 0;
    h = arr.length - 1;

    while(l < h)
    {
        mid = (l + h) / 2;
        if(key == arr.A[mid])
            return mid;
        else if(key < arr.A[mid])
            h = mid - 1;
        else
            l = mid + 1;
    }
    return -1;
}

//  Function to Search an Element Inside an Array Using Binary Search  (Recursive version)
int RBinSearch(int a[], int l, int h, int key)
{
    int mid;
    if(l <= h)
    {
        mid = (l + h) / 2;
        if(key == a[mid])
            return mid;
        else if(key < a[mid])
            return RBinSearch(a, l, mid - 1, key);
        else
            return RBinSearch(a, mid + 1, h, key);
    }

    return -1;
}


int main()
{
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    Display(arr);
    cout << BinarySearch(arr, 5) << endl;
    cout << BinarySearch(arr, 19) << endl;


    Display(arr);
    cout << RBinSearch(arr.A, 0, arr.length, 5) << endl;
    cout << RBinSearch(arr.A, 0, arr.length, 19) << endl;

    return 0;
}
