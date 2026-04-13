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

//  Function to Search an Element Inside an Array Using Linear Search
int LinearSearch(Array arr, int key)
{
    int i;
    for(i = 0; i < arr.length; i++)
    {
        if(key == arr.A[i]){
            return i;
        }
    }
    return -1;
}


//  Improving Linear Search
//  Function to Swap Two Elements
void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

//  Transposition Method
int LinearSearch1(Array *arr, int key)
{
    int i;
    for(i = 0; i < arr->length; i++)
    {
        if(key == arr->A[i])
        {
            swap(&arr->A[i], &arr->A[i - 1]);
            return i;
        }
    }
    return -1;
}

//  Move to Head/Front Method
int LinearSearch2(Array *arr, int key)
{
    int i;
    for(i = 0; i < arr->length; i++)
    {
        if(key == arr->A[i])
        {
            swap(&arr->A[i], &arr->A[0]);
            return 0;
        }
    }
    return -1;
}

int main()
{
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    cout << "Index = " << LinearSearch(arr, 5);
    Display(arr);
    cout << endl;
    
    cout << "Index = " << LinearSearch1(&arr, 5);
    Display(arr);
    cout << endl;
    
    cout << "Index = " << LinearSearch2(&arr, 5);
    Display(arr);
    cout << endl;

    return 0;
}
