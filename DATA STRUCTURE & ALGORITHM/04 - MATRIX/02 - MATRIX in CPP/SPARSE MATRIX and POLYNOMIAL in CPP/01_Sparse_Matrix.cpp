#include <iostream>
using namespace std;

//  Element Structure definition
class Element
{
    public:
        int i;  //  It's for Row Number
        int j;  //  It's for Column Number
        int x;  //  It's for Non-Zero Element
};

//  Sparse Structure definition
class Sparse
{
    private:
        int m;  //  Number of Rows
        int n;  //  Number of Columns
        int num;    //  Number of Non-Zero Element
        Element *e;
    
    public:
        Sparse(int m, int n, int num)
        {
            this->m = m;
            this->n = n;
            this->num = num;
            e = new Element[this->num];
        }

        ~Sparse(){ delete[] e; }

        void Read();
        void Display();
};

//  Function to Create Sparse Matrix
void Sparse::Read()
{
    cout << "Enter non-zero elements: " << endl;
    for(int i = 0; i < num; i++){
        cin >> e[i].i >> e[i].j >> e[i].x;
    }
}

//  Function to Display Sparse Matrix
void Sparse::Display()
{
    int k = 0;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if((e[k].i == i) && (e[k].j == j)){
                cout << e[k++].x << " ";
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
    Sparse s1(5, 5, 5);

    s1.Read();

    cout << endl;
    
    s1.Display();

    return 0;
}
