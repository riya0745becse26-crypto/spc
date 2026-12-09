#include <stdio.h>

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    double salary = 25000.50;
    const int DAYS = 7;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Salary = %.2lf\n", salary);
    printf("Days = %d\n", DAYS);

    return 0;
}