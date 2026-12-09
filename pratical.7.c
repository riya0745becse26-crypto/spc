#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("Relational = %d\n", a > b);
    printf("Logical AND = %d\n", a > 5 && b < 10);

    a++;
    printf("Increment = %d\n", a);

    a--;
    printf("Decrement = %d\n", a);

    printf("Bitwise AND = %d\n", a & b);

    return 0;
}