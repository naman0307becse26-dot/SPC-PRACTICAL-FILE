#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    int x = 5, y = 2;
    // Arithmetic operators
    printf("--- Arithmetic Operators ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    // Relational operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    // Logical operators
    printf("\n--- Logical Operators ---\n");
    printf("(a > b) && (x > y) = %d\n",
            (a > b) && (x > y));
    printf("(a < b) || (x > y) = %d\n",
            (a < b) || (x > y));
    printf("!(a > b) = %d\n", !(a > b));
    // Assignment operators
    printf("\n--- Assignment Operators ---\n");
    x = 5;
    printf("x = %d\n", x);
    x += 3;
    printf("x += 3: %d\n", x);
    x -= 2;
    printf("x -= 2: %d\n", x);
    x *= 2;
    printf("x *= 2: %d\n", x);
    x /= 3;
    printf("x /= 3: %d\n", x);
    // Increment and decrement
    printf("\n--- Increment/Decrement ---\n");
    printf("a = %d\n", a);
    printf("Pre-increment = %d\n", ++a);
    printf("Post-increment = %d\n", a++);
    printf("After post-increment = %d\n", a);
    printf("Pre-decrement = %d\n", --a);
    printf("Post-decrement = %d\n", a--);
    printf("After post-decrement = %d\n", a);
    // Bitwise operators
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    printf("~b = %d\n", ~b);
    return 0;
}
