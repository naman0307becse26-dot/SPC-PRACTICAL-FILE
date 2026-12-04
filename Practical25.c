#include <stdio.h>

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    int A[2][3], T[3][2], i, j;

    printf("Enter elements of 2x3 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            T[j][i] = A[i][j];

    printf("Original matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d\t", A[i][j]);
        printf("\n");
    }

    printf("Transpose of matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d\t", T[i][j]);
        printf("\n");
    }

    return 0;
}
