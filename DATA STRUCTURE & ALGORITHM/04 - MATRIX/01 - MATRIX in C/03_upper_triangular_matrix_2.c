#include <stdio.h>
#include <stdlib.h>

//  COLUMN-MAJOR MAPPING

//  Matrix Structure definition
struct Matrix
{
    int *A;
    int n;
};

//  Function to Set the Values Inside Upper Triangular Matrix
void Set(struct Matrix *m, int i, int j, int x)
{
    if(i <= j){
        m->A[(j * (j - 1) / 2) +(i - 1)] = x;
    }
};

//  Function to Get the Values of Upper Triangular Matrix
int Get(struct Matrix m, int i, int j)
{
    if(i <= j){
        return m.A[(j * (j - 1) / 2) + (i - 1)];
    }
    else{
        return 0;
    }
};

//  Function to Display the Upper Triangular Matrix
void Display(struct Matrix m)
{
    int i,j;
    for(i = 1; i <= m.n; i++)
    {
        for(j = 1; j <= m.n; j++)
        {
            if(i <= j){
                printf("%d ", m.A[(j * (j - 1) / 2) + (i - 1)]);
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

    printf("Enter the Dimension of a Upper Triangular Matrix: ");
    scanf("%d", &m.n);

    m.A = (int *)malloc(m.n * (m.n + 1) / 2 * sizeof(int));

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
