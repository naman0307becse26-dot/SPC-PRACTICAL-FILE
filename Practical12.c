#include <stdio.h>

int main()
{
    int num, original, remainder, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    for (int temp = num; temp > 0; temp /= 10)
    {
        remainder = temp % 10;
        sum += remainder * remainder * remainder;
    }
    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
    return 0;
}
