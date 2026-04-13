#include <iostream>
#include <math.h>
using namespace std;

// Structure definition
class Node
{
    public:
        int coeff;
        int exp;
        Node *next;
};

// Global Polynomial heads
Node *poly1 = nullptr;
Node *poly2 = nullptr;
Node *result = nullptr;

// Create Polynomial Linked List
void Create(Node** poly)
{
    int num;
    cout << "Enter number of terms: ";
    cin >> num;

    cout << "Enter each term (coeff exponent) in descending order:\n";

    Node* last = nullptr;
    for (int i = 0; i < num; i++)
    {
        Node* temp = new Node;
        cin >> temp->coeff >> temp->exp;
        temp->next = nullptr;

        if (*poly == nullptr)
            *poly = last = temp;
        else {
            last->next = temp;
            last = temp;
        }
    }
}

// Display Polynomial
void Display(Node* p)
{
    while (p != nullptr)
    {
        cout << p->coeff << "x^" << p->exp;
        p = p->next;
        if (p) cout << " + ";
    }
    cout << endl;
}

// Add Two Polynomials
void Add(Node* p, Node* q)
{
    Node* last = nullptr;

    while (p && q)
    {
        Node* temp = new Node;
        temp->next = nullptr;

        if (p->exp > q->exp)
        {
            temp->coeff = p->coeff;
            temp->exp = p->exp;
            p = p->next;
        }
        else if (p->exp < q->exp)
        {
            temp->coeff = q->coeff;
            temp->exp = q->exp;
            q = q->next;
        }
        else
        {
            temp->coeff = p->coeff + q->coeff;
            temp->exp = p->exp;
            p = p->next;
            q = q->next;
        }

        if (temp->coeff != 0)
        {
            if (result == nullptr)
                result = last = temp;
            else {
                last->next = temp;
                last = temp;
            }
        }
        else{
            delete temp;
        }
    }

    // Remaining from p
    while (p)
    {
        Node* temp = new Node{ p->coeff, p->exp, nullptr };
        if (result == nullptr) result = last = temp;
        else { last->next = temp; last = temp; }
        p = p->next;
    }

    // Remaining from q
    while (q)
    {
        Node* temp = new Node{ q->coeff, q->exp, nullptr };
        if (result == nullptr) result = last = temp;
        else { last->next = temp; last = temp; }
        q = q->next;
    }
}

// Evaluate Polynomial for given x
long Eval(Node* p, int x)
{
    long sum = 0;
    while (p)
    {
        sum += p->coeff * pow(x, p->exp);
        p = p->next;
    }
    return sum;
}

int main()
{
    cout << "\nCreate Polynomial 1:" << endl;
    Create(&poly1);

    cout << "\nCreate Polynomial 2:" << endl;
    Create(&poly2);

    cout << "\nPolynomial 1: ";
    Display(poly1);

    cout << "Polynomial 2: ";
    Display(poly2);

    Add(poly1, poly2);

    cout << "\nResult = ";
    Display(result);

    cout << "\nValue of Result Polynomial when x = 3: "
         << Eval(result, 3) << endl;

    return 0;
}
