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

//  Function to Add an Element at the End of an Array
void Append(Array *arr, int x)
{
    if(arr->length < arr->size){
        arr->A[arr->length++] = x;
    }
}

//  Function to Insert an Element at Given Index Inside an Array
void Insert(Array *arr, int index, int x)
{
    int i;
    if((index >= 0) && (index <= arr->length))
    {
        for(i = arr->length; i > index; i--){
            arr->A[i] = arr->A[i - 1];
        }
        arr->A[index] = x;
        arr->length++;
    }
}

//  Function to Remove an Element at Given Index Inside an Array
int Delete(Array *arr, int index)
{
    int x = 0;
    int i;

    if((index >= 0) && (index <= arr->length))
    {
        x = arr->A[index];
        for(i = index; i < arr->length - 1; i++){
            arr->A[i] = arr->A[i + 1];
        }
        arr->length--;
        return x;
    }
    return 0;
}

int main()
{
    struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    Append(&arr, 10);

    Insert(&arr, 0, 9);

    cout << "Deleted Element is: " << Delete(&arr, 5);

    Display(arr);

    return 0;
}
