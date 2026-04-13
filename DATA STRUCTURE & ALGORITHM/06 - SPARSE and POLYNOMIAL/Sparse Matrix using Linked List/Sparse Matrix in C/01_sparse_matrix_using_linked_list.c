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
    int n;     // total colums
    int num;  // total colums
    struct Node *head;  // linked list head
};

// Function to Create Sparse Matrix using Linked List
void Create(struct Sparse *s)
{
    printf("Enter Dimensions of Sparse Matrix: ");
    scanf("%d %d", &s->m, &s->n);

    printf("Enter number of non-zero elements: ");
    scanf("%d", &s->num);

    s->head = NULL;
    printf("Enter row number, column number, non-zero element:\n");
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

// Function to Display the Sparse Matrix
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
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}

int main()
{
    struct Sparse s;

    Create(&s);

    printf("\nSparse Matrix is:\n");
    Display(s);

    // Free memory
    struct Node *p = s.head;
    while(p)
    {
        struct Node *temp = p;
        p = p->next;
        free(temp);
    }

    return 0;
}
