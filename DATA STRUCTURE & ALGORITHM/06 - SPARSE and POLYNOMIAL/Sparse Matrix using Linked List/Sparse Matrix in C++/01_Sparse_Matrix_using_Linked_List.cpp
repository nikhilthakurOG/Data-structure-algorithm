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

int main()
{
    Sparse s;

    cout << "\n--- Create Matrix ---\n";
    s.Create();
    cout << "\nSparse Matrix is:\n";
    s.Display();

    return 0;
}
