#include <iostream>
using namespace std;

class TriDiagonal
{
    private:
        int n;
        int *A;
    
    public:
        TriDiagonal()
        {
            n = 2;
            A = new int[3 * 2 - 2];
        }

        TriDiagonal(int n)
        {
            this->n = n;
            A = new int[3 * n - 2];
        }

        void Set(int i, int j, int x);
        int Get(int i, int j);
        void Display();
        ~TriDiagonal(){ delete[] A; }
};

//  Function to Set the Values Inside Tridiagonal Matrix
void TriDiagonal::Set(int i, int j, int x)
{
    if((i - j) == 1){
        A[i - 2] = x;
    }
    else if((i - j) == 0){
        A[n + i - 2] = x;
    }
    else if((i - j) == -1){
        A[2 * n + i - 2] = x;
    }

}

//  Function to Get the Values of Tridiagonal Matrix
int TriDiagonal::Get(int i, int j)
{
    if((i - j) == 1){
        return A[i - 2];
    }
    else if((i - j) == 0){
        return A[n + i - 2];
    }
    else if((i - j) == -1){
        return A[2 * n + i - 2];
    }
    else{
        return 0;
    }

}

//  Function to Display the Tridiagonal Matrix
void TriDiagonal::Display()
{
    int i, j;
    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if((i - j) == 1){
                printf("%d ", A[i - 2]);
            }
            else if((i - j) == 0){
                printf("%d ", A[n + i - 2]);
            }
            else if ((i - j) == -1){
                printf("%d ", A[2 * n + i - 2]);
            }
            else{
                printf("0 ");
            }
        }
        printf("\n");
    }

}

int main()
{
    int d;
    cout << "Enter the Dimension of Tridiagonal Matrix: ";
    cin >> d;

    TriDiagonal td(d);

    int x;
    cout << "Enter All Elements\n\n";
    for(int i = 1; i <= d; i++)
    {
        for(int j = 1; j <= d; j++)
        {
            cin >> x;
            td.Set(i, j, x);
        }
    }
    cout << endl << endl;

    td.Display();

    return 0;
}
