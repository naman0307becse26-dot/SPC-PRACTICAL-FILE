#include <stdio.h>

int main()
{
    int a = 25, b = 40, c = 15;
    int max;
    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c)
    : ((b > c) ? b : c);
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);
    printf("Maximum number = %d\n", max);
    // Type casting
    int num = 10;
    float f = (float)num / 3;
    char ch = 'A';
    printf("\n--- Type Casting ---\n");
    printf("Integer to Float = %.2f\n", f);
    printf("Character to Integer = %d\n", (int)ch);
    printf("Integer to Character = %c\n", (char)66);
    printf("Float to Integer = %d\n", (int)12.75f);
    return 0;
}
