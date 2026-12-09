#include <stdio.h>

int main()
{
    int a, b, c, largest;
    float x = 12.75;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Largest number = %d\n", largest);

    printf("Float value = %.2f\n", x);
    printf("After type casting = %d", (int)x);

    return 0;
}