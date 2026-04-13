#include <iostream>
using namespace std;

//  COLUMN-MAJOR MAPPING

class LowerTri
{
    private:
        int *A;
        int n;

    public:
        LowerTri()
        {
            n = 2;
            A = new int[2 * (2 + 1) / 2];
        }

        LowerTri(int n)
        {
            this->n = n;
            A = new int[n * (n + 1) / 2];
        }

        void Set(int i, int j, int x);
        int Get(int i, int j);
        void Display();
        ~LowerTri(){ delete[] A; }
};

//  Function to Set the Values Inside Lower Triangular Matrix
void LowerTri::Set(int i, int j, int x)
{
    if(i >= j){
        A[n * (j - 1) - ((j - 2) * (j - 1) / 2) + (i - j)] = x;
    }
}

//  Function to Get the Values of Lower Triangular Matrix
int LowerTri::Get(int i, int j)
{
    if(i >= j){
        return A[n * (j - 1) - ((j - 2) * (j - 1) / 2) + (i - j)];
    }
    else{
        return 0;
    }
}

//  Function to Display the Lower Triangular Matrix
void LowerTri::Display()
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i >= j){
                cout << A[n * (j - 1) - ((j - 2) * (j - 1) / 2) + (i - j)] << " ";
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
    int d;
    cout << "Enter the Dimension of Lower Triangular Matrix: ";
    cin >> d;

    LowerTri lt(d);

    int x;
    cout << "Enter All Elements\n\n";
    for(int i = 1; i <= d; i++)
    {
        for(int j = 1; j <= d; j++)
        {
            cin >> x;
            lt.Set(i, j, x);
        }
    }
    cout << endl << endl;

    lt.Display();

    return 0;
}
