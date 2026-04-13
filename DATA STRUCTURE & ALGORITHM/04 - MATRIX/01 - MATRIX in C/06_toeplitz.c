#include <stdio.h>
#include <stdlib.h>

//  Matrix Structure definition
struct Matrix
{
    int n;
    int *A;
};

//  Function to Set the Values Inside Toeplitz Matrix
void Set(struct Matrix *m, int i, int x)
{
    if(i < (2 * m->n - 1)){
        m->A[i] = x;
    }
};

//  Function to Get the Values of Toeplitz Matrix
int Get(struct Matrix m, int i)
{
    if(i < (2 * m.n - 1)){
        m.A[i];
    }
};

//  Function to Display the Toeplitz Matrix
void Display(struct Matrix m)
{
    int i, j;
    for(i = 0; i < m.n; i++)
    {
        for(j = 0; j < m.n; j++)
        {
            if(i <= j){
                printf("%d ", m.A[j - i]);
            }
            else if(i > j){
                printf("%d ", m.A[m.n + i - j - 1]);
            }
        }
        printf("\n");
    }
};

int main()
{
    struct Matrix m;
    int i, x;

    printf("Enter the Dimension of a Toeplitz Matrix: ");
    scanf("%d", &m.n);

    m.A = (int *)malloc(2 * m.n - 1 * sizeof(int));

    printf("Enter all %d Elements:\n\n", 2 * m.n - 1);

    for(i = 0; i < 2 * m.n - 1; i++)
    {
        scanf("%d", &x);
        Set(&m, i, x);
    }
    printf("\n\n");

    Display(m);

    free(m.A);

    return 0;
}
