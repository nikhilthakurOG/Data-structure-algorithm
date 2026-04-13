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

//  Function to Swap Two Elements
void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

//  Function to Insert in Sorted Array
void InsertSort(Array *arr, int x)
{
    int i = arr->length - 1;
    if(arr->length == arr->size)
        return;
    while((i >= 0) && (arr->A[i] > x))
    {
        arr->A[i + 1] = arr->A[i];
        i--;
    }
    arr->A[i + 1] = x;
    arr->length++;
}

//  Function to Check if an Array is Sorted
int isSorted(Array arr)
{
    int i;
    for(i = 0; i < arr.length - 1; i++)
    {
        if(arr.A[i] > arr.A[i + 1])
            return 0;
    }
    return 1;
}

//  Function to Arrange -ve on the Left Side of an Array
void ReArrayange(struct Array *arr)
{
    int i, j;
    i = 0;
    j = arr->length - 1;

    while(i < j)
    {
        while(arr->A[i] < 0)i++;
        while(arr->A[j] >= 0)j--;
        if(i < j)swap(&arr->A[i], &arr->A[j]);
    }
}

int main()
{
    Array arr = {{2, 3, 5, 10, 15}, 10, 5};

    InsertSort(&arr, 12);
    Display(arr);

    cout << endl << isSorted(arr) << endl;
    
    Array arr1 = {{2, -3, 25, 10, -15, -7}, 10, 6};
    
    ReArrayange(&arr1);
    Display(arr1);

    return 0;
}
