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
        printf("%d ",arr.A[i]);
    }
    printf("\n");
}

//  Function to Insert an Element at Given Index Inside an Array
void Insert(struct Array *arr, int index, int x)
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
int Delete(struct Array *arr, int index)
{
    int x = 0;
    int i;

    if((index >= 0) && (index < arr->length))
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

int main()
{
    struct Array arr1;

    arr1.length = 0;

    int choice;
    int x, index;

    printf("Enter size of Array: ");
    scanf("%d", &arr1.size);

    arr1.A = (int *)malloc(arr1.size * sizeof(int));

    do
    {   
        printf("\nMenu\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Sum\n");
        printf("5. Display\n");
        printf("6. exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter an element: ");
                scanf("%d", &x);
                printf("Enter a index: ");
                scanf("%d", &index);
                Insert(&arr1, index, x);
                break;
            case 2:
                printf("Enter index: ");
                scanf("%d", &index);
                x = Delete(&arr1, index);
                printf("Deleted Element is: %d\n", x);
                break;
            case 3:
                printf("Enter an element to search: ");
                scanf("%d", &x);
                index = LinearSearch(arr1, x);
                printf("Index of Element is: %d", index);
                break;
            case 4:
                printf("Sum is: %d\n", Sum(arr1));
                break;
            case 5:
                Display(arr1);
                break;
            case 6:
                printf("Exit\n");
                break;
            default:
                printf("Invalid Choice\n");
                break;
        }   
    }while(choice != 6);

    free(arr1.A);

    return 0;
}
