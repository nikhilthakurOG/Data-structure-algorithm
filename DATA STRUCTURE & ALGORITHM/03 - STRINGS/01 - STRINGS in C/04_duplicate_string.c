#include <stdio.h>

int main()
{
    //  Finding Duplicates in a String
    char A[] = "finding";
    int H[26] = {0};
    int i;

    for(i = 0; A[i] != '\0'; i++)
    {
        H[A[i] - 97] += 1;
    }

    for(i = 0; i < 26; i++)
    {
        if(H[i] > 1){
            printf("The Alphabet %c is Present %d Times in a String\n", i + 97, H[i]);
        }
    }

    return 0;
}