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

//  Function to Reverse the Array (First Method)
void Reverse(Array *arr)
{
    int *B;
    int i, j;

    B = new int[arr->length];

    for(i = arr->length - 1, j = 0; i >= 0; i--,j++)
    {
        B[j] = arr->A[i];
    }
    for(i = 0; i < arr->length; i++)
    {
        arr->A[i] = B[i];
    }

    delete[] B;
    B = nullptr;
}

//  Function to Reverse the Array (Second Method)
void Reverse2(Array *arr)
{
    int i, j;
    for(i = 0, j = arr->length - 1; i < j; i++, j--)
    {
        swap(&arr->A[i], &arr->A[j]);
    }
}

// or
// void Reverse2(Array *arr)
// {
//     int i, j, temp;
//     for(i = 0, j = arr->length - 1; i < j; i++, j--)
//     {
//         temp = arr->A[i];
//         arr->A[i] = arr->A[j];
//         arr->A[j] = temp;
//     }
// }

int main()
{
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    Display(arr);
    Reverse(&arr);
    Display(arr);

    cout << endl << "--------------------" << endl;
    Display(arr);
    Reverse2(&arr);
    Display(arr);

    return 0;
}
