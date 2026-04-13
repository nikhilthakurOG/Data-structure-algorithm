#include <stdio.h>
#include <stdlib.h>

//  Element Structure definition
struct Element
{
    int i;  //  It's for Row Number
    int j;  //  It's for Column Number
    int x;  //  It's for Non-Zero Element
};

//  Sparse Structure definition
struct Sparse
{
    int m;  //  Number of Rows
    int n;  //  Number of Columns
    int num;  //    Number of Non-Zero Element
    struct Element *e;
};

//  Function to Create Sparse Matrix
void Create(struct Sparse *s)
{
    printf("Enter Dimensions: ");
    scanf("%d %d", &s->m, &s->n);
    printf("Enter number of non-zero elements: ");
    scanf("%d", &s->num);

    s->e = (struct Element *)malloc(s->num * sizeof(struct Element));
    printf("Enter All non-zero elements: ");
    printf("\n");

    for(int i = 0; i < s->num; i++){
        scanf("%d %d %d", &s->e[i].i, &s->e[i].j, &s->e[i].x);
    }
}

//  Function to Display Sparse Matrix
void Display(struct Sparse s)
{
    int i, j, k = 0;

    for(i = 0; i < s.m; i++)
    {
        for(j = 0; j < s.n; j++)
        {
            if((i == s.e[k].i) && (j == s.e[k].j))
            {
                printf("%d ", s.e[k++].x);
            }
            else{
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
    printf("\n\n");
    Display(s);

    free(s.e);

    return 0;
}
