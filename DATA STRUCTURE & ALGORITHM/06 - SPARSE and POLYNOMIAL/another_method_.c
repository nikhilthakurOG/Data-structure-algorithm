/*
    Write a code in c for sparse matrix using linked list which has input in console be like:

    Enter Dimensions: 5 6
    Enter row number, column number, non-zero element: 7
    0 4 8
    1 3 7
    2 0 5
    2 4 9
    3 5 3
    4 0 6
    4 3 4

    Sparse matrix is: 
    0 0 0 0 8 0
    0 0 0 7 0 0
    5 0 0 0 9 0
    0 0 0 0 0 3
    6 0 0 4 0 0

     In a Heap memory it should look like:

    _____  _____________
    |_0_|->|_4_|_8_|_/_|

    _____  _____________
    |_1_|->|_3_|_7_|_/_|

    _____  _____________  _____________
    |_2_|->|_0_|_5_|_/_|->|_4_|_9_|_/_|

    _____  _____________
    |_3_|->|_5_|_3_|_/_|

    _____  _____________  _____________
    |_4_|->|_0_|_6_|_/_|->|_3_|_4_|_/_|

*/

#include <stdio.h>
#include <stdlib.h>


struct Node
{
    int col;          // Column index
    int value;        // Non-zero value
    struct Node *next;
};

int main()
{
    int m, n, num;
    printf("Enter Dimensions: ");
    scanf("%d %d", &m, &n);

    // Create an array of pointers (one LL per row)
    struct Node **rows = (struct Node **)malloc(m * sizeof(struct Node *));
    for (int i = 0; i < m; i++)
        rows[i] = NULL;

    printf("Enter row number, column number, non-zero element: ");
    scanf("%d", &num);

    printf("\n");
    for (int i = 0; i < num; i++)
    {
        int r, c, v;
        scanf("%d %d %d", &r, &c, &v);

        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->col = c;
        temp->value = v;
        temp->next = NULL;

        // Insert sorted by column position
        if (rows[r] == NULL || rows[r]->col > c)
        {
            temp->next = rows[r];
            rows[r] = temp;
        }
        else
        {
            struct Node *p = rows[r];
            while (p->next && p->next->col < c)
                p = p->next;

            temp->next = p->next;
            p->next = temp;
        }
    }

    printf("\nSparse matrix is:\n");
    for (int i = 0; i < m; i++)
    {
        struct Node *p = rows[i];
        for (int j = 0; j < n; j++)
        {
            if (p != NULL && p->col == j)
            {
                printf("%d ", p->value);
                p = p->next;
            }
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}
