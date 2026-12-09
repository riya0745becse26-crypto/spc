#include <stdio.h>

int main()
{
    int a;
    float b;
    char c;
    double d;
    short int e;
    long int f;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu bytes\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(e));
    printf("Size of long int = %zu bytes\n", sizeof(f));

    return 0;
}