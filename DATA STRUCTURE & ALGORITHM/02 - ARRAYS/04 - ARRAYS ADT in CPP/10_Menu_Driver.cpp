#include <iostream>
using namespace std;

//  Array Structure Definition
class Array
{
    public:
        int *A;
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

int main()
{
    Array arr1;

    arr1.length = 0;

    int choice;
    int x, index;

    cout << "Enter Size of an Array: ";
    cin >> arr1.size;

    arr1.A = new int[arr1.size];

    do
    {   
        cout << endl << "Menu" << endl;
        cout << "1. Insert" << endl;
        cout << "2. Delete" << endl;
        cout << "3. Search" << endl;
        cout << "4. Sum" << endl;
        cout << "5. Display" << endl;
        cout << "6. exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter an Element: ";
                cin >> x;
                cout << "Enter an Index: ";
                cin >> index;
                Insert(&arr1, index, x);
                break;
            case 2:
                cout << "Enter index: ";
                cin >> index;
                x = Delete(&arr1, index);
                cout << "Deleted Element is: "<< x << endl;
                break;
            case 3:
                cout << "Enter an element to search: ";
                cin >> x;
                index = LinearSearch(arr1, x);
                cout << "Index of Element is: " << index << endl;
                break;
            case 4:
                cout << "Sum is: " << Sum(arr1) << endl;
                break;
            case 5:
                Display(arr1);
                break;
            case 6:
                break;
                cout << "Exit" << endl;
            default:
                cout << "Invalid Choice" << endl;
        }   
    }while(choice != 6);

    delete[] arr1.A;

    return 0;
}
