#include <stdio.h>

//  Array Structure Definition
struct Array
{
    int A[10];
    int size;
    int length;

};

//  Function to Display All Elements Inside an Array
void Display(struct Array arr)
{
    int i;
    printf("\nElements are:\n");
    for(i = 0; i < arr.length; i++){
        printf("%d ",arr.A[i]);
    }
    printf("\n");
}

//  Function to Get an Element at Particular Index Inside an Array
int Get(struct Array arr, int index)
{
    if((index >= 0) && (index < arr.length))
        return arr.A[index];
    return -1;
}

//  Function to Set an Element at Particular Index Inside an Array
void Set(struct Array *arr, int index, int x)
{
    if((index >= 0) && (index < arr->length))
        arr->A[index] = x;
}

//  Function to Get Maximum Element of an Array
int Max(struct Array arr)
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
int Min(struct Array arr)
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
int Sum(struct Array arr)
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
float Avg(struct Array arr)
{
    return (float)Sum(arr) / arr.length;
}

int main()
{
    struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};
    Display(arr);
    
    printf("\n%d\n", Get(arr, 2));
    Set(&arr, 0, 15);
    Display(arr);

    printf("\n%d\n", Max(arr));
    printf("%d\n", Min(arr));
    printf("%d\n", Sum(arr));
    printf("%.2f\n", Avg(arr));
    
    return 0;
}
