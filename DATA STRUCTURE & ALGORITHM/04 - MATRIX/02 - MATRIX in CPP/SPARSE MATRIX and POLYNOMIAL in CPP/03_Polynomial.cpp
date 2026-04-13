#include <iostream>
using namespace std;

//  Term Structure definition
class Term
{
    public:
        int coeff;
        int exp;
};

//  Polynomial Structure definition
class Poly
{
    private:
        int n;
        Term *terms;

    public:
        Poly(int n)
        {
            this->n = n;
            terms = new Term[this->n];
        }

        ~Poly(){ delete[] terms; }

        Poly operator+(Poly& p);

        void Create();
        void Display();
};

//  Function to Create Polynomial
void Poly::Create()
{
    cout << "Enter the Polynomial terms:" << endl;
    for(int i = 0; i < n; i++)
    {
        cout << "Enter Term no." << i + 1 << "\t";
        cin >> terms[i].coeff;
        cin >> terms[i].exp;
    }
    cout << endl;
}

//  Function to Display Polynomial
void Poly::Display()
{
    for(int i = 0; i < n; i++)
    {
        cout << terms[i].coeff << "x" << terms[i].exp << "+";
    }
    cout << endl << endl;
}

Poly Poly::operator+(Poly& p)
{
    int i, j, k;
    Poly* res = new Poly(n + p.n);  //  Result

    i = j = k = 0;
    while((i < n) && (j < p.n))
    {
        if(terms[i].exp > p.terms[j].exp)
            res->terms[k++] = terms[i++];
        else if(terms[i].exp < p.terms[j].exp)
            res->terms[k++] = p.terms[j++];
        else
        {
            res->terms[k].exp = terms[i].exp;
            res->terms[k++].coeff = terms[i++].coeff + p.terms[j++].coeff;     
        }
    }
    for(; i < n; i++){
        res->terms[k++] = terms[i];
    }
    for(; j < n; j++){
        res->terms[k++] = p.terms[j];
    }

    return *res;
}

int main()
{
    Poly P1(3);
    Poly P2(5);

    P1.Create();
    P1.Display();
    
    P2.Create();
    P2.Display();
    
    Poly P3 = P1 + P2;
    P3.Display();

    return 0;
}
