#include <iostream>
using namespace std;

class Symmetric
{
    private:
        int *A;
        int n;

    public:
        Symmetric()
        {
            n = 2;
            A = new int[2];
        }

        Symmetric(int n)
        {
            this->n = n;
            A = new int[n];
        }

        void Set(int i, int x);
        int Get(int i);
        void Display();
        ~Symmetric(){ delete[] A; }
};

//  Function to Set the Values Inside Symmetric Matrix
void Symmetric::Set(int i, int x)
{
    if(i < n){
        A[i] = x;
    }
}

//  Function to Get the Values of Symmetric Matrix
int Symmetric::Get(int i)
{
    if(i < n){
        return A[i];
    }
    else{
        return 0;
    }
}

//  Function to Display the Symmetric Matrix
void Symmetric::Display()
{
    int i, j;
    for(i = 0; i < n; i++)
    {
        // Incresing Sequence up to Diagonal
        for(j = 0; j <= i; j++)
        {
            cout << A[j] << " ";
        }
        for(j = i + 1; j < n; j++)
        {
            cout << A[i] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int d;
    cout << "Enter the Dimension of Symmetric Matrix: ";
    cin >> d;

    Symmetric Sm(d);

    int x;
    cout << "Enter All Elements\n\n";
    for(int i = 0; i < d; i++)
    {
        cin >> x;
        Sm.Set(i, x);
    }
    cout << endl << endl;

    Sm.Display();

    return 0;
}
