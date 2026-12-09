#include <stdio.h>

int x = 100;

void display()
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int i;

    printf("Auto variable = %d\n", a);

    for (i = 1; i <= 3; i++)
    {
        printf("Register variable = %d\n", i);
    }

    display();
    display();
    display();

    printf("Extern variable = %d\n", x);

    return 0;
}