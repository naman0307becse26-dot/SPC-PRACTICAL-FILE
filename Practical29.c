#include <stdio.h>

struct Employee
{
    int id;
    char name[30];        // array within structure
    float salary[3];      // array within structure (3 months)
};

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    struct Employee emp[5];     // array of structure
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id and name of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("Enter salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++)
    {
        printf("ID: %d  Name: %s  Salary: ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf("%.0f ", emp[i].salary[j]);
        printf("\n");
    }

    return 0;
}
