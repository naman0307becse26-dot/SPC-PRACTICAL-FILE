#include <stdio.h>

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    int A[2][2], B[2][2], C[2][2] = {0};
    int i, j, k;

    printf("Enter elements of first 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of second 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++)
                C[i][j] += A[i][k] * B[k][j];

    printf("Product of matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d\t", C[i][j]);
        printf("\n");
    }

    return 0;
}
