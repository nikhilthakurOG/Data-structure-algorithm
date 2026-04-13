#include <stdio.h>
#include <stdlib.h>
#include "myQueue.h"
#include "myStack.h"

// Global Variable
struct Node *Root = NULL;

// function to Create Binary Tree
void TreeCreate()
{
    struct Node *p, *temp;
    int x;
    struct Queue q;

    Create(&q, 100);

    printf("Enter Root Value: ");
    scanf("%d", &x);

    Root = (struct Node *)malloc(sizeof(struct Node));
    Root->data = x;
    Root->lchild = Root->rchild = NULL;

    Enqueue(&q, Root);

    while(!isEmpty(q))
    {
        p = Dequeue(&q);

        printf("Enter Left Child of %d : ", p->data);
        scanf("%d", &x);
        if(x != -1)
        {
            temp = (struct Node *)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->lchild = temp;
            Enqueue(&q, temp);
        }

        printf("Enter Right Child of %d : ", p->data);
        scanf("%d", &x);
        if(x != -1)
        {
            temp = (struct Node *)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->rchild = temp;
            Enqueue(&q, temp);
        }
        printf("\n");
    }
}

// Function for Iterative Preorder Traversal
void IterativePreorder(struct Node *p)
{
    struct Stack stk;
    StackCreate(&stk, 100);

    while(p || !isEmptyStack(stk))
    {
        if(p)
        {
            printf("%d ", p->data);
            Push(&stk, p);
            p = p->lchild;
        }
        else
        {
            p = Pop(&stk);
            p = p->rchild;
        }
    }
    printf("\n");
}

// Function for Iterative Inorder Traversal
void IterativeInorder(struct Node *p)
{
    struct Stack stk;
    StackCreate(&stk, 100);

    while(p || !isEmptyStack(stk))
    {
        if(p)
        {
            Push(&stk, p);
            p = p->lchild;
        }
        else
        {
            p = Pop(&stk);
            printf("%d ", p->data);
            p = p->rchild;
        }
    }
    printf("\n");
}

// Function for Iterative Postorder Traversal
void IterativePostorder(struct Node *p)
{
    if(p == NULL)
        return;

    struct Stack stk1, stk2;
    StackCreate(&stk1, 100);
    StackCreate(&stk2, 100);

    Push(&stk1, p);

    while(!isEmptyStack(stk1))
    {
        p = Pop(&stk1);
        Push(&stk2, p);

        if(p->lchild)
            Push(&stk1, p->lchild);
        if(p->rchild)
            Push(&stk1, p->rchild);
    }

    while(!isEmptyStack(stk2))
    {
        p = Pop(&stk2);
        printf("%d ", p->data);
    }
}

// Function for Iterative Level Order Traversal
void IterativeLevelorder(struct Node *root)
{
    struct Queue q;
    Create(&q, 100);

    printf("%d ", root->data);
    Enqueue(&q, root);

    while(!isEmpty(q))
    {
        root = Dequeue(&q);
        if(root->lchild)
        {
            printf("%d ", root->lchild->data);
            Enqueue(&q, root->lchild);
        }
        if(root->rchild)
        {
            printf("%d ", root->rchild->data);
            Enqueue(&q, root->rchild);
        }
    }    
}

int main()
{
    TreeCreate();
    
    printf("\nIterative Pre Order: ");
    IterativePreorder(Root);
    printf("\n");
    
    printf("Iterative In Order: ");
    IterativeInorder(Root);
    printf("\n");
    
    printf("Iterative Post Order: ");
    IterativePostorder(Root);
    printf("\n\n");
    
    printf("Iterative Level Order: ");
    IterativeLevelorder(Root);
    printf("\n");

    return 0;
}
