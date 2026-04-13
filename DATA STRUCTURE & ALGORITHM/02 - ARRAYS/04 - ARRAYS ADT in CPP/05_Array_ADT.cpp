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

//  Function to Get an Element at Particular Index Inside an Array
int Get(Array arr, int index)
{
    if((index >= 0) && (index < arr.length))
        return arr.A[index];
    return -1;
}

//  Function to Set an Element at Particular Index Inside an Array
void Set(Array *arr, int index, int x)
{
    if((index >= 0) && (index < arr->length))
        arr->A[index] = x;
}

//  Function to Get Maximum Element of an Array
int Max(Array arr)
{
    int max = arr.A[0];
    int i;
    for(i = 1; i < arr.length; i++)
    {
        if(arr.A[i] > max)
            max = arr.A[i];
    }
    return max;
}

//  Function to Get Minimum Element of an Array
int Min(Array arr)
{
    int min = arr.A[0];
    int i;
    for(i = 1; i < arr.length; i++)
    {
        if(arr.A[i] < min)
            min = arr.A[i];
    }
    return min;
}

//  Function to Get Sum of All Elements of an Array
int Sum(Array arr)
{
    int sum = 0;
    int i;
    for(i = 0; i < arr.length; i++)
    {
        sum += arr.A[i];
    }
    return sum;
}

//  Function to Get Average of All Elements of an Array
float Avg(Array arr)
{
    return (float)Sum(arr) / arr.length;
}

int main()
{
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};
    Display(arr);
    
    cout << endl << Get(arr, 2) << endl;
    Set(&arr, 0, 15);
    Display(arr);

    cout << Max(arr) << endl;
    cout << Min(arr) << endl;
    cout << Sum(arr) << endl;
    cout << Avg(arr) << endl;
    
    return 0;
}
