#include <iostream>
#include <queue>
using namespace std;

// Node Class
class Node
{
public:
    Node *lchild;
    int data;
    Node *rchild;

    Node(int data)
    {
        this->data = data;
        lchild = rchild = nullptr;
    }
};

// Binary Tree Class
class Tree
{
private:
    Node *Root;

    void DeleteTree(Node *p)
    {
        if (p)
        {
            DeleteTree(p->lchild);
            DeleteTree(p->rchild);
            delete p;
        }
    }

    int searchInorder(int inorder[], int inStart, int inEnd, int data)
    {
        for (int i = inStart; i <= inEnd; i++)
        {
            if (inorder[i] == data)
                return i;
        }
        return -1;
    }

    Node* generateFromTraversal(int inorder[], int preorder[],
                                int inStart, int inEnd, int &preIndex)
    {
        if (inStart > inEnd)
            return nullptr;

        Node *node = new Node(preorder[preIndex++]);

        if (inStart == inEnd)
            return node;

        int splitIndex = searchInorder(inorder, inStart, inEnd, node->data);

        node->lchild = generateFromTraversal(inorder, preorder,
                                             inStart, splitIndex - 1, preIndex);
        node->rchild = generateFromTraversal(inorder, preorder,
                                             splitIndex + 1, inEnd, preIndex);

        return node;
    }

public:
    Tree()
    {
        Root = nullptr;
    }

    ~Tree()
    {
        DeleteTree(Root);
    }

    void BuildFromTraversal(int inorder[], int preorder[], int n)
    {
        int preIndex = 0;
        Root = generateFromTraversal(inorder, preorder, 0, n - 1, preIndex);
    }

    void Preorder(Node *p)
    {
        if (p)
        {
            cout << p->data << " ";
            Preorder(p->lchild);
            Preorder(p->rchild);
        }
    }

    void Inorder(Node *p)
    {
        if (p)
        {
            Inorder(p->lchild);
            cout << p->data << " ";
            Inorder(p->rchild);
        }
    }

    void Postorder(Node *p)
    {
        if (p)
        {
            Postorder(p->lchild);
            Postorder(p->rchild);
            cout << p->data << " ";
        }
    }

    void Preorder()
    {
        Preorder(Root);
    }

    void Inorder()
    {
        Inorder(Root);
    }

    void Postorder()
    {
        Postorder(Root);
    }
};

int main()
{
    Tree bt;

    int preorder[] = {4, 7, 9, 6, 3, 2, 5, 8, 1};
    int inorder[]  = {7, 6, 9, 3, 4, 5, 8, 2, 1};

    int n = sizeof(inorder) / sizeof(inorder[0]);

    bt.BuildFromTraversal(inorder, preorder, n);

    cout << "Preorder: ";
    bt.Preorder();
    cout << endl;

    cout << "Inorder: ";
    bt.Inorder();
    cout << endl;

    cout << "Postorder: ";
    bt.Postorder();
    cout << endl;

    return 0;
}
