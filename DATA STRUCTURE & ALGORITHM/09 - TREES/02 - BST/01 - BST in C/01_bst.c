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

// Function to Search Element in BST
struct Node * Search(int key)
{
    struct Node *temp = Root;

    while(temp != NULL)
    {
        if(key == temp->data)
            return temp;
        else if(key < temp->data)
            temp = temp->lchild;
        else
            temp = temp->rchild;
    }
    return NULL;

}

// Recursive Function to Search Element in BST
struct Node * RSearch(struct Node *temp, int key)
{
    if(temp == NULL)
        return NULL;
    
    if(key == temp->data)
        return temp;
    else if(key < temp->data)
        return RSearch(temp->lchild, key);
    else
        return RSearch(temp->rchild, key);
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

    t = Search(20);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    t = Search(3);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");
        
    t = RSearch(Root, 8);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    t = RSearch(Root, 100);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    return 0;
}
