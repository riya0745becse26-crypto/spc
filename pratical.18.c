#include <stdio.h>

int main()
{
    int n, i;
    int a = 0, b = 1, c;
    int sum = 0;

    printf("First 10 Fibonacci Numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d\n", sum);

    printf("\nBreak Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nContinue Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }

    return 0;
}