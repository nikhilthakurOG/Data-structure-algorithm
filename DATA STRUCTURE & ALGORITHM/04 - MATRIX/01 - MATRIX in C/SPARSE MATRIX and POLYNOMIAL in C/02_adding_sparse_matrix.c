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
    int m;  //  number of Rows
    int n;  //  number of Columns
    int num;  //    number of Non-Zero Element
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

//  Function to Add Two Sparse Matrix
struct Sparse * Add(struct Sparse *s1, struct Sparse *s2)
{
    struct Sparse *sum;
    int i,j,k;
    i = j = k = 0;

    if((s1->m != s2->m) || (s1->n != s2->n))
        return 0;
    else
    {
        sum = (struct Sparse *)malloc(sizeof(struct Sparse));
        sum->e = (struct Element *)malloc((s1->num + s2->num) * sizeof(struct Element));

        while((i < s1->num) && (j < s2->num))
        {
            if(s1->e[i].i < s2->e[j].i)
                sum->e[k++] = s1->e[i++];
            else if(s1->e[i].i > s2->e[j].i)
                sum->e[k++] = s2->e[j++];
            else
            {
                if(s1->e[i].j < s2->e[j].j)
                    sum->e[k++] = s1->e[j++];
                else if(s1->e[i].j > s2->e[j].j)
                    sum->e[k++] = s2->e[j++];
                else
                {
                    sum->e[k] = s1->e[i++];
                    sum->e[k++].x += s2->e[j++].x;
                }
            }

        }
        for(; i < s1->num; i++)
        {
            sum->e[k++] = s1->e[i];
        }
        for(; j < s2->num; j++)
        {
            sum->e[k++] = s2->e[j];
        }

        sum->m = s1->m;     //    or sum->m=s2->m;
        sum->n = s1->n;     //    or sum->n=s2->n;
        sum->num = k;

        return sum;
    }
}

int main()
{
    struct Sparse s1, s2, *s3;

    Create(&s1);
    Create(&s2);

    s3 = Add(&s1, &s2);

    printf("First Matrix\n");
    Display(s1);
    printf("\n");

    printf("Second Matrix\n");
    Display(s2);
    printf("\n");
    
    printf("Sum Matrix\n");
    Display(*s3);

    free(s1.e);
    free(s2.e);
    free(s3->e);

    return 0;
}
