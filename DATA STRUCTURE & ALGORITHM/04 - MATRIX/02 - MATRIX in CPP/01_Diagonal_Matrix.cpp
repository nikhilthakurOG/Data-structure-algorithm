#include <iostream>
using namespace std;

class Diagonal
{
    private:
        int n;
        int *A;
    
    public:
        Diagonal()
        {
            n = 2;
            A = new int[2];
        }

        Diagonal(int n)
        {
            this->n = n;
            A = new int[n];
        }

        void Set(int i, int j, int x);
        int Get(int i, int j);
        void Display();
        ~Diagonal(){ delete[] A; }
};

//  Function to Set the Values Inside Diagonal Matrix
void Diagonal::Set(int i, int j, int x)
{
    if(i == j){
        A[i - 1] = x;
    }
}

//  Function to Get the Values of Diagonal Matrix
int Diagonal::Get(int i, int j)
{
    if(i == j){
        return A[i - 1];
    }
    else{
        return 0;
    }
}

//  Function to Display the Diagonal Matrix
void Diagonal::Display()
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j){
                cout << A[i] << " ";
            }
            else{
                cout << "0 ";
            }
        }
        cout << endl;
    }
}

int main()
{
    Diagonal d(4);

    d.Set(1, 1, 5);
    d.Set(2, 2, 8);
    d.Set(3, 3, 9);
    d.Set(4, 4, 12);

    d.Get(3, 3);

    d.Display();

    return 0;
}
