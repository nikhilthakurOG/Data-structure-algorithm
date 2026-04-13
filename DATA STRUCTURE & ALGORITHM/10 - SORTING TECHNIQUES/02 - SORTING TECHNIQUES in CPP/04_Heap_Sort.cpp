#include <iostream>
using namespace std;

// Function to Insert Element in Heap
void Insert(int H[], int n)
{
    // n is index
    int i = n, temp;
    temp = H[i];

    while(i > 1 && temp > H[i / 2])
    {
        H[i] = H[i / 2];
        i = i / 2;
    }
    H[i] = temp;
}

// Function to Delete Element from Heap
int Delete(int H[], int n)
{
    int i = 1, j = i * 2;
    int x, temp, val;
    val = H[1];
    x = H[n];
    H[1] = H[n];
    H[n] = val;

    while(j <= (n - 1))
    {
        if( (j < (n - 1)) && (H[j + 1] > H[j]))
            j = j + 1;
        if(H[i] < H[j])
        {
            temp = H[i];
            H[i] = H[j];
            H[j] = temp;
            i = j;
            j = j * 2;
        }
        else
            break;
    }
    return val;
}

int main()
{
    int H[] = {0, 10, 20, 30, 25, 5, 40, 35};

    for(int i = 2; i <= 7; i++)
        Insert(H, i);

    for(int i = 1; i <= 7; i++)
        cout << H[i] << " ";
    cout << endl;

    cout << "Deleted Value is " << Delete(H, 7) << endl;

    for(int i = 1; i <= 7; i++)
        cout << H[i] << " ";
    cout << endl << endl;
    
    // Heap Sort
    for(int i = 6; i > 1; i--)
        Delete(H, i);

    for(int i = 1; i <= 7; i++)
        cout << H[i] << " ";
    cout << endl;
    
    return 0;
}
