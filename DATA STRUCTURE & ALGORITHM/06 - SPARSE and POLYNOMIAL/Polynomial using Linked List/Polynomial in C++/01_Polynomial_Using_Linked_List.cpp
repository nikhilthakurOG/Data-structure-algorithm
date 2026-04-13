#include <iostream>
#include <math.h>
using namespace std;

class Node
{
    public:
        int coeff;
        int exp;
        Node *next;
};

class Polynomial
{
    private:
        Node *poly;

    public:
        Polynomial(int num);
        ~Polynomial();

        void Display();

        long long Eval(int x);
};

// Constructor to Create Polynomial using Linked List
Polynomial::Polynomial(int num)
{
    poly = nullptr;
    Node *temp, *last = nullptr;

    cout << "Enter " << num << " number of terms: " << endl;
    cout << "Enter each term with coefficient and exponent:\n " << endl;

    for(int i = 0; i < num; i++)
    {
        temp = new Node;
        cin >> temp->coeff >> temp->exp;
        temp->next = nullptr;

        if(poly == nullptr)
            poly = last = temp;
        else
        {
            last->next = temp;
            last = temp;
        }

    }
    cout << endl;
}

// Destructor to Deallocate Memory from Heap
Polynomial::~Polynomial()
{
    Node *p = poly;

    while(p)
    {
        poly = poly->next;
        delete p;
        p = poly;
    }
}

// Function to Display the Polynomial
void Polynomial::Display()
{
    Node *p = poly;

    while(p)
    {
        cout << p->coeff << "x" << p->exp;
        if(p->next)
            cout << " + ";
        p = p->next;
    }
    cout << endl;
}

// Function to Evaluate the value of Polynomial
long long Polynomial::Eval(int x)
{
    Node *p = poly;
    long long val = 0;

    while(p)
    {
        val += (long long)p->coeff * pow(x, p->exp);
        p = p->next;
    }

    return val;
}

int main()
{
    Polynomial list(4);

    list.Display();

    cout << "\nValue at x=2: " << list.Eval(2);

    return 0;
}
