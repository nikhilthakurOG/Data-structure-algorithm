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

//  Function to Search an Element Inside an Array Using Linear Search
int LinearSearch(struct Array arr, int key)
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
int LinearSearch1(struct Array *arr, int key)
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
int LinearSearch2(struct Array *arr, int key)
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
    struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    printf("index = %d", LinearSearch(arr, 5));
    Display(arr);
    printf("\n");

    printf("\nindex = %d", LinearSearch1(&arr, 5));
    Display(arr);
    printf("\n");

    printf("\nindex = %d", LinearSearch2(&arr, 5));
    Display(arr);
    printf("\n");

    return 0;
}
