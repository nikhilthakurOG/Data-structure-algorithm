#include <stdio.h>
#include <stdlib.h>

//  Matrix Structure definition
struct Matrix
{
    int *A;
    int n;
};

//  Function to Set the Values Inside Tridiagonal Matrix
void Set(struct Matrix* m, int i, int j, int x)
{
    if((i - j) == 1){
        m->A[i - 2] = x;
    }
    else if((i - j) == 0){
        m->A[m->n + i - 2] = x;
    }
    else if((i - j) == -1){
        m->A[2 * m->n + i - 2] = x;
    }
}

//  Function to Get the Values of Tridiagonal Matrix
int Get(struct Matrix m, int i, int j)
{
    if((i - j) == 1){
        return m.A[i - 2];
    }
    else if((i - j) == 0){
        return m.A[m.n + i - 2];
    }
    else if((i - j) == -1){
        return m.A[2 * m.n + i - 2];
    }
    else{
        return 0;
    }
}

//  Function to Display the Tridiagonal Matrix
void Display(struct Matrix m)
{
    int i, j;
    for(i = 1; i <= m.n; i++)
    {
        for(j = 1; j <= m.n; j++)
        {
            if((i - j) == 1){
                printf("%d ", m.A[i - 2]);
            }
            else if((i - j) == 0){
                printf("%d ", m.A[m.n + i - 2]);
            }
            else if ((i - j) == -1){
                printf("%d ", m.A[2 * m.n + i - 2]);
            }
            else{
                printf("0 ");
            }
        }
        printf("\n");
    }
};

int main()
{
    struct Matrix m;
    int i, j, x;

    printf("Enter the Dimension of a Tridiagonal Matrix: ");
    scanf("%d", &m.n);

    m.A = (int *)malloc(3 * m.n - 2 * sizeof(int));

    printf("Enter all Elements:\n\n");
    
    for(i = 1; i <= m.n; i++)
    {
        for(j = 1; j <= m.n; j++)
        {
            scanf("%d", &x);
            Set(&m, i, j, x);
        }
    }
    printf("\n\n");

    Display(m);

    free(m.A);

    return 0;
}
