#include <stdio.h>

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    int a = 0, b = 1, next, i, n, sum = 0;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum = sum + i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("(c) Loop with continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;      // skip 3
        if (i == 7)
            break;         // stop at 7
        printf("%d ", i);
    }

    i = 1;
    printf("\n    Loop using goto: ");
    start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");

    return 0;
}
