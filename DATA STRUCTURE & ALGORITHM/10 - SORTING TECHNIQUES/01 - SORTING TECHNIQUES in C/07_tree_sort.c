#include <stdio.h>
#include <stdlib.h>

struct Node
{
    struct Node *lchild;
    int data;
    struct Node *rchild;
};

struct Node *Root = NULL;

// Function to Insert Elements in BST
void Insert(int key)
{
    struct Node *temp = Root;
    struct Node *r, *p;

    if(Root == NULL)
    {
        p = (struct Node *)malloc(sizeof(struct Node));
        p->data = key;
        p->lchild = NULL;
        p->rchild = NULL;
        Root = p;
        return;
    }

    while(temp != NULL)
    {
        r = temp;
        if(key < temp->data)
            temp = temp->lchild;
        else if(key > temp->data)
            temp = temp->rchild;
        else
            return;
    }

    p = (struct Node *)malloc(sizeof(struct Node));
    p->data = key;
    p->lchild = NULL;
    p->rchild = NULL;

    if(key < r->data)
        r->lchild = p;
    else
        r->rchild = p;

}

// Recursive Function for Inorder traversal
void RInorder(struct Node *p)
{
    if(p)
    {
        RInorder(p->lchild);
        printf("%d ", p->data);
        RInorder(p->rchild);
    }
}

int main()
{
    struct Node *t;

    Insert(10);
    Insert(5);
    Insert(20);
    Insert(8);
    Insert(30);

    RInorder(Root);
    printf("\n");

    return 0;
}
