#include <stdio.h>
#include <stdlib.h>

// Node Structure definition
struct Node
{
    int i;  // row index
    int j;  // column index
    int x;  // non-zero value
    struct Node *next;
};

// Sparse Structure definition
struct Sparse
{
    int m;      // total rows
    int n;      // total columns
    int num;    // total non-zero elements
    struct Node *head;  // linked list head
};

// Create Sparse Matrix
void Create(struct Sparse *s)
{
    printf("Enter Dimensions of Sparse Matrix: ");
    scanf("%d %d", &s->m, &s->n);

    printf("Enter number of non-zero elements: ");
    scanf("%d", &s->num);

    s->head = NULL;
    printf("Enter row, column and value:\n");

    struct Node *last = NULL;

    for(int k = 0; k < s->num; k++)
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        scanf("%d %d %d", &temp->i, &temp->j, &temp->x);
        temp->next = NULL;

        if(s->head == NULL)
        {
            s->head = temp;
            last = temp;
        }
        else
        {
            last->next = temp;
            last = temp;
        }
    }
}

// Display Sparse Matrix
void Display(struct Sparse s)
{
    struct Node *p = s.head;

    for(int i = 0; i < s.m; i++)
    {
        for(int j = 0; j < s.n; j++)
        {
            if(p != NULL && p->i == i && p->j == j)
            {
                printf("%d ", p->x);
                p = p->next;
            }
            else
                printf("0 ");
        }
        printf("\n");
    }
}

// Add Two Sparse Matrices
void Add(struct Sparse *s1, struct Sparse *s2, struct Sparse *sum)
{
    if(s1->m != s2->m || s1->n != s2->n)
    {
        printf("Matrices dimensions do not match hence cannot add.\n");
        return;
    }

    sum->m = s1->m;
    sum->n = s1->n;
    sum->head = NULL;

    struct Node *p = s1->head;
    struct Node *q = s2->head;
    struct Node *last = NULL;

    while(p && q)
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->next = NULL;

        if(p->i < q->i || (p->i == q->i && p->j < q->j))
        {
            temp->i = p->i;
            temp->j = p->j;
            temp->x = p->x;
            p = p->next;
        }
        else if(q->i < p->i || (q->i == p->i && q->j < p->j))
        {
            temp->i = q->i;
            temp->j = q->j;
            temp->x = q->x;
            q = q->next;
        }
        else // same position
        {
            temp->i = p->i;
            temp->j = p->j;
            temp->x = p->x + q->x;

            p = p->next;
            q = q->next;
        }

        if(temp->x != 0)  // Avoid storing zero result
        {
            if(sum->head == NULL)
            {
                sum->head = last = temp;
            }
            else
            {
                last->next = temp;
                last = temp;
            }
        }
        else
            free(temp);
    }

    // Remaining from s1
    while(p)
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->i = p->i;
        temp->j = p->j;
        temp->x = p->x;
        temp->next = NULL;

        if(sum->head == NULL) sum->head = last = temp;
        else { last->next = temp; last = temp; }
        p = p->next;
    }

    // Remaining from s2
    while(q)
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->i = q->i;
        temp->j = q->j;
        temp->x = q->x;
        temp->next = NULL;

        if(sum->head == NULL) sum->head = last = temp;
        else { last->next = temp; last = temp; }
        q = q->next;
    }
}

// Free Memory
void Free(struct Sparse *s)
{
    struct Node *p = s->head;
    while(p)
    {
        struct Node *temp = p;
        p = p->next;
        free(temp);
    }
}

int main()
{
    struct Sparse s1, s2, sum;

    printf("\n--- Create Matrix A ---\n");
    Create(&s1);
    printf("\nMatrix A:\n");
    Display(s1);

    printf("\n--- Create Matrix B ---\n");
    Create(&s2);
    printf("\nMatrix B:\n");
    Display(s2);

    Add(&s1, &s2, &sum);
    printf("\n--- Sum Matrix (A + B): ---\n");
    Display(sum);

    Free(&s1);
    Free(&s2);
    Free(&sum);

    return 0;
}
