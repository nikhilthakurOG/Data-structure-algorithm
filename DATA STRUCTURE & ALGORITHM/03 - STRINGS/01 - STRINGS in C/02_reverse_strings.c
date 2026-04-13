#include <stdio.h>

int main()
{
    //  Reversing a String (First Method)
    char A[] = "Python";
    printf("String is: %s\n", A);
    char B[7];

    int i, j;
    for(i = 0; A[i] != '\0'; i++){
    }
    i = i - 1;
    for(j = 0; i >= 0; i--, j++){
        B[j] = A[i];
    }
    B[j] = '\0';
    printf("Now String is: %s\n", B);


    //  Reversing a String (Second Method)
    char C[] = "Python";
    printf("\nString is: %s\n", C);
    char temp;
    
    int k, l;
    for(l = 0; C[l] != '\0'; l++){
    }
    l = l - 1;
    for(k = 0; k < l; k++,l--)
    {
        temp = C[k];
        C[k] = C[l];
        C[l] = temp;
    }
    printf("Now String is: %s\n", C);
    
    return 0;
}
