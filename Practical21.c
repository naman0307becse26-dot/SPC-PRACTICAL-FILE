#include <stdio.h>

int globalVar = 100;          // global variable (extern)

void counter()
{
    auto int a = 0;           // auto: reset on every call
    static int s = 0;         // static: value is retained
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    printf("Name-Pransh\nRoll No-2610990375\n");
    register int i;           // register variable
    extern int globalVar;     // extern declaration

    printf("Calling counter() 3 times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("Value of extern globalVar = %d\n", globalVar);

    return 0;
}
