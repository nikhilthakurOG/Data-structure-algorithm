#include <iostream>
using namespace std;

class Toeplitz
{
    private:
        int n;
        int *A;

    public:
        Toeplitz()
        {
            n = 2;
            A = new int[2];
        }

        Toeplitz(int n)
        {
            this->n = n;
            A = new int[2 * n - 1];
        }

        void Set(int i, int x);
        int Get(int i);
        void Display();
        ~Toeplitz(){ delete[] A; }
};

//  Function to Set the Values Inside Toeplitz Matrix
void Toeplitz::Set(int i, int x)
{
    if(i < (2 * n - 1)){
        A[i] = x;
    }
}

//  Function to Get the Values of Toeplitz Matrix
int Toeplitz::Get(int i)
{
    if(i < (2 * n - 1)){
        return A[i];
    }
    else{
        return 0;
    }
}

//  Function to Display the Toeplitz Matrix
void Toeplitz::Display()
{
    int i, j;
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i <= j){
                cout << A[j - i] << " ";
            }
            else if(i > j){
                cout << A[n + i - j - 1] << " ";
            }
        }
        cout << endl;
    }
}

int main()
{
    int d;
    cout << "Enter the Dimension of Matrix: ";
    cin >> d;

    Toeplitz Sm(d);

    int x;
    cout << "Enter " << (2 * d - 1) << " Elements\n\n";
    for(int i = 0; i < (2 * d - 1); i++)
    {
        cin >> x;
        Sm.Set(i, x);
    }
    cout << endl << endl;

    Sm.Display();

    return 0;
}
