#include <stdio.h>
#include <stdlib.h>
#include "myQueue.h"
#include "myStack.h"

/* Global Variable */
struct Node *Root = NULL;

/* Function to Create Binary Tree */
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

    while (!isEmpty(&q))
    {
        p = Dequeue(&q);

        printf("Enter Left Child of %d : ", p->data);
        scanf("%d", &x);
        if (x != -1)
        {
            temp = (struct Node *)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->lchild = temp;
            Enqueue(&q, temp);
        }

        printf("Enter Right Child of %d : ", p->data);
        scanf("%d", &x);
        if (x != -1)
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

/* Iterative Preorder Traversal */
void IterativePreorder(struct Node *p)
{
    struct Stack stk;
    StackCreate(&stk, 100);

    while (p || !isEmptyStack(&stk))
    {
        if (p)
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
}

/* Iterative Inorder Traversal */
void IterativeInorder(struct Node *p)
{
    struct Stack stk;
    StackCreate(&stk, 100);

    while (p || !isEmptyStack(&stk))
    {
        if (p)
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
}

/* Iterative Postorder Traversal (FIXED) */
void IterativePostorder(struct Node *root)
{
    if (root == NULL)
        return;

    struct Stack s1, s2;
    StackCreate(&s1, 100);
    StackCreate(&s2, 100);

    Push(&s1, root);

    while (!isEmptyStack(&s1))
    {
        root = Pop(&s1);
        Push(&s2, root);

        if (root->lchild)
            Push(&s1, root->lchild);
        if (root->rchild)
            Push(&s1, root->rchild);
    }

    while (!isEmptyStack(&s2))
    {
        root = Pop(&s2);
        printf("%d ", root->data);
    }
}

/* Iterative Level Order Traversal */
void IterativeLevelorder(struct Node *root)
{
    if (root == NULL)
        return;

    struct Queue q;
    Create(&q, 100);

    Enqueue(&q, root);

    while (!isEmpty(&q))
    {
        root = Dequeue(&q);
        printf("%d ", root->data);

        if (root->lchild)
            Enqueue(&q, root->lchild);
        if (root->rchild)
            Enqueue(&q, root->rchild);
    }
}

/* Main Function */
int main()
{
    TreeCreate();

    printf("\nIterative Preorder: ");
    IterativePreorder(Root);

    printf("\nIterative Inorder: ");
    IterativeInorder(Root);

    printf("\nIterative Postorder: ");
    IterativePostorder(Root);

    printf("\nIterative Levelorder: ");
    IterativeLevelorder(Root);

    printf("\n");
    return 0;
}
