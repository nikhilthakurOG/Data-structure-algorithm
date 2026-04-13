#include <iostream>
using namespace std;

// Node Structure definition
class Node
{
    public:
        int i;  // row index
        int j;  // column index
        int x;  // non-zero value
        Node* next;
};

// Sparse Matrix Structure definition
class Sparse
{
    public: 
        int m;      // total rows
        int n;      // total columns
        int num;    // total non-zero elements
        Node* head; // linked list head

        Sparse()
        {
            m = n = num = 0;
            head = nullptr;
        }

        void Create()
        {
            cout << "Enter Dimensions of Sparse Matrix: ";
            cin >> m >> n;

            cout << "Enter number of non-zero elements: ";
            cin >> num;

            head = nullptr;
            cout << "Enter row, column and value:\n";

            Node* last = nullptr;

            for (int k = 0; k < num; k++)
            {
                Node* temp = new Node;
                cin >> temp->i >> temp->j >> temp->x;
                temp->next = nullptr;

                if (head == nullptr)
                    head = last = temp;
                else
                {
                    last->next = temp;
                    last = temp;
                }
            }
        }

        void Display()
        {
            Node* p = head;

            for (int r = 0; r < m; r++)
            {
                for (int c = 0; c < n; c++)
                {
                    if (p != nullptr && p->i == r && p->j == c)
                    {
                        cout << p->x << " ";
                        p = p->next;
                    }
                    else{
                        cout << "0 ";
                    }
                }
                cout << endl;
            }
        }

        // Free memory
        ~Sparse()
        {
            Node* p = head;
            while (p)
            {
                Node* temp = p;
                p = p->next;
                delete temp;
            }
        }
};

// Add Two Sparse Matrices
Sparse* Add(Sparse* s1, Sparse* s2)
{
    if (s1->m != s2->m || s1->n != s2->n)
    {
        cout << "Matrices dimensions do not match hence cannot add.\n";
        return nullptr;
    }

    Sparse* sum = new Sparse;
    sum->m = s1->m;
    sum->n = s1->n;
    sum->head = nullptr;

    Node *p = s1->head;
    Node *q = s2->head;
    Node *last = nullptr;

    while (p && q)
    {
        Node* temp = new Node;
        temp->next = nullptr;

        if (p->i < q->i || (p->i == q->i && p->j < q->j))
        {
            temp->i = p->i;
            temp->j = p->j;
            temp->x = p->x;
            p = p->next;
        }
        else if (q->i < p->i || (q->i == p->i && q->j < p->j))
        {
            temp->i = q->i;
            temp->j = q->j;
            temp->x = q->x;
            q = q->next;
        }
        else
        {
            temp->i = p->i;
            temp->j = p->j;
            temp->x = p->x + q->x;
            p = p->next;
            q = q->next;
        }

        if (temp->x != 0)
        {
            if (sum->head == nullptr)
                sum->head = last = temp;
            else {
                last->next = temp;
                last = temp;
            }
        }
        else delete temp;
    }

    // Remaining nodes of s1
    while (p)
    {
        Node* temp = new Node{ p->i, p->j, p->x, nullptr };
        if (sum->head == nullptr) sum->head = last = temp;
        else { last->next = temp; last = temp; }
        p = p->next;
    }

    // Remaining nodes of s2
    while (q)
    {
        Node* temp = new Node{ q->i, q->j, q->x, nullptr };
        if (sum->head == nullptr) sum->head = last = temp;
        else { last->next = temp; last = temp; }
        q = q->next;
    }

    return sum;
}

int main() {
    Sparse s1, s2;

    cout << "\n--- Create Matrix A ---\n";
    s1.Create();
    cout << "\nMatrix A:\n";
    s1.Display();

    cout << "\n--- Create Matrix B ---\n";
    s2.Create();
    cout << "\nMatrix B:\n";
    s2.Display();

    Sparse* sum = Add(&s1, &s2);
    
    if (sum != nullptr)
    {
        cout << "\n--- Sum Matrix (A + B): ---\n";
        sum->Display();
        delete sum;  // Free memory for sum matrix
    }

    return 0;
}
