#include <stdio.h>
#include <string.h>

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    char s1[50], s2[50], temp[100], t;
    int choice, i, len;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Length of s1 = %lu\n", strlen(s1));
            break;
        case 2:
            strcpy(temp, s1);
            strcat(temp, s2);
            printf("After strcat: %s\n", temp);
            break;
        case 3:
            strcpy(temp, s1);
            printf("Copied string: %s\n", temp);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal\n");
            else
                printf("Strings are not equal\n");
            break;
        case 5:
            strcpy(temp, s1);
            len = strlen(temp);
            for (i = 0; i < len / 2; i++)
            {
                t = temp[i];
                temp[i] = temp[len - 1 - i];
                temp[len - 1 - i] = t;
            }
            printf("Reversed string: %s\n", temp);
            break;
        case 6:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
