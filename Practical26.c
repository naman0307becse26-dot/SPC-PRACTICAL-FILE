#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n--- Student Details ---\n");
    for (i = 0; i < 3; i++)
        printf("Roll: %d  Name: %s  Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);

    return 0;
}
