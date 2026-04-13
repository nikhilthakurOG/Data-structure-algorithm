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

//  Function for UNION of Two Arrays
Array* Union(Array *arr1, Array *arr2)
{
    int i,j,k;
    i = j = k = 0;

    Array *arr3 = new Array;

    while((i < arr1->length) && (j < arr2->length))
    {
        if(arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else if(arr2->A[j] < arr1->A[i])
            arr3->A[k++] = arr2->A[j++];
        else
        {
            arr3->A[k++] = arr1->A[i++];
            j++;
        }
    }
    for(; i < arr1->length; i++)
        arr3->A[k++] = arr1->A[i];
    for(; j < arr2->length; i++)
        arr3->A[k++] = arr2->A[j];
    arr3->length = k;
    arr3->size = 10;

    return arr3;
    delete arr3;
}

//  Function for INTERSECTION of Two Arrays
Array* Intersection(Array *arr1, Array *arr2)
{
    int i,j,k;
    i = j = k = 0;

    Array *arr3 = new Array;

    while((i < arr1->length) && (j < arr2->length))
    {
        if(arr1->A[i] < arr2->A[j])
            i++;
        else if(arr2->A[j] < arr1->A[i])
            j++;
        else if(arr1->A[i] == arr2->A[j])
        {
            arr3->A[k++] = arr1->A[i++];
            j++;
        }
    }
    arr3->length = k;
    arr3->size = 10;

    return arr3;
    delete arr3;
}

//  Function for DIFFERENCE of Two Arrays
Array* Difference(Array *arr1, Array *arr2)
{
    int i,j,k;
    i = j = k = 0;

    Array *arr3 = new Array;

    while((i < arr1->length) && (j < arr2->length))
    {
        if(arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else if(arr2->A[j] < arr1->A[i])
            j++;
        else if(arr1->A[i] == arr2->A[j])
        {
            i++;
            j++;
        }
    }
    for(; i < arr1->length; i++){
        arr3->A[k++] = arr1->A[i];
    }
    arr3->length = k;
    arr3->size = 10;

    return arr3;
    delete arr3;
}

int main()
{
    Array arr1 = {{2, 6, 10, 15, 25}, 10, 5};
    Array arr2 = {{3, 6, 7, 15, 20}, 10, 5};
    Array *arr3;

    arr3 = Union(&arr1, &arr2);
    Display(*arr3);

    arr3 = Intersection(&arr1, &arr2);
    Display(*arr3);

    arr3 = Difference(&arr1, &arr2);
    Display(*arr3);

    return 0;
}
