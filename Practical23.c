#include <stdio.h>

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    int arr[50], visited[50] = {0};
    int n, i, j, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i])
            continue;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                visited[j] = 1;
                if (!visited[i])
                {
                    printf("%d ", arr[i]);
                    visited[i] = 1;
                    found = 1;
                }
            }
        }
    }
    if (!found)
        printf("None");
    printf("\n");

    return 0;
}
