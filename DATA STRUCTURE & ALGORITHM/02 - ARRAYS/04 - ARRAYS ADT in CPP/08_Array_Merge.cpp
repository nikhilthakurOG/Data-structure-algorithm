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

//  Function to Merge Two Sorted Arrays
Array* Merge(Array *arr1, Array *arr2)
{
    int i,j,k;
    i = j = k = 0;

    Array *arr3 = new Array;

    while((i < arr1->length) && (j < arr2->length))
    {
        if(arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else
            arr3->A[k++] = arr2->A[j++];
    }
    for(; i < arr1->length; i++)
        arr3->A[k++] = arr1->A[i];
    for(; j < arr2->length; i++)
        arr3->A[k++] = arr2->A[j];
    arr3->length = arr1->length + arr2->length;
    arr3->size = 10;

    return arr3;
    delete arr3;
}

int main()
{
    Array arr1 = {{2, 6, 10, 15, 25}, 10, 5};
    Array arr2 = {{3, 4, 7, 18, 20}, 10, 5};
    Array *arr3;

    arr3 = Merge(&arr1, &arr2);
    Display(*arr3);

    return 0;
}
