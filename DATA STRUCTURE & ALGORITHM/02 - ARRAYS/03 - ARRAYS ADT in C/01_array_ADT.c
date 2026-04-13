#include <stdio.h>
#include <stdlib.h>

//  Array Structure Definition
struct Array
{
    int *A;
    int size;
    int length;

};

//  Function to Display All Elements Inside an Array
void Display(struct Array arr)
{
    int i;
    printf("\nElements are:\n");
    for(i = 0; i < arr.length; i++){
        printf("%d ", arr.A[i]);
    }
    printf("\n");
}

int main()
{
    //  Using Pointer
    struct Array arr;
    int n,i;
    printf("Enter size of an array: ");
    scanf("%d", &arr.size);

    arr.A = (int *)malloc(arr.size * sizeof(int));
    arr.length = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter all Elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &arr.A[i]);
    }
    arr.length = n;

    Display(arr);

    free(arr.A);

    return 0;
}
