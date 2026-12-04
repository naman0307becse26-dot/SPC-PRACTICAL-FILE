#include <stdio.h>

int main()
{
    // Basic data types
    int a = 10, b = 3;
    char ch = 'A';
    float f = 12.5f;
    double d = 25.6789;
    // Type modifiers
    short int s = 100;
    long int l = 123456L;
    unsigned int u = 50;
    // Display values and sizes
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of char = %zu bytes\n", sizeof(char));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    // Display values
    printf("\nCharacter = %c\n", ch);
    printf("Float = %.2f\n", f);
    printf("Double = %.4f\n", d);
    printf("Short int = %hd\n", s);
    printf("Long int = %ld\n", l);
    printf("Unsigned int = %u\n", u);
    // Arithmetic operations
    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    return 0;
}
