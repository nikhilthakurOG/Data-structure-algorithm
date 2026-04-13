#include <stdio.h>
#include <stdlib.h>

//  Matrix Structure definition
struct Matrix
{
    int *A;
    int n;
};

//  Function to Set the Values Inside Symmetric Matrix
void Set(struct Matrix* m, int i, int x)
{
    if(i < m->n){
        m->A[i] = x;
    }
};

//  Function to Get the Values of Symmetric Matrix
int Get(struct Matrix m, int i, int j)
{
    if(i < m.n){
        return m.A[i];
    }
    else{
        return 0;
    }
};

//  Function to Display the Symmetric Matrix
void Display(struct Matrix m)
{
    int i,j;
    for(i = 0; i < m.n; i++)
    {
        //  Increasing Sequence up to Diagonal
        for(j = 0; j <= i; j++)
        {
            printf("%d ", m.A[j]);
        }
        //  Repeat the Diagonal Element
        for(j = i + 1; j < m.n; j++)
        {
            printf("%d ", m.A[i]);
        }
        printf("\n");
    }
}

int main()
{
    struct Matrix m;
    int i, j, x;

    printf("Enter the Dimension of a Symmetric Matrix: ");
    scanf("%d", &m.n);

    m.A = (int *)malloc(m.n * sizeof(int));

    printf("Enter all Elements:\n\n");
    
    for(i = 0; i < m.n; i++)
    {
        scanf("%d", &x);
        Set(&m, i, x);
    }
    
    printf("\n\n");

    Display(m);

    free(m.A);

    return 0;
}
