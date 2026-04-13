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

//  Function to Search an Element Inside an Array Using Binary Search  (Iterative version)
int BinarySearch(struct Array arr, int key)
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
    struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    printf("%d\n", BinarySearch(arr, 5));
    printf("%d\n", BinarySearch(arr, 19));
    Display(arr);

    printf("%d\n", RBinSearch(arr.A, 0, arr.length, 5));
    printf("%d\n", RBinSearch(arr.A, 0, arr.length, 19));
    Display(arr);

    return 0;
}
