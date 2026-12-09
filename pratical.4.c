#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float physics, chemistry, maths;

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in Physics, Chemistry and Maths: ");
    scanf("%f %f %f", &physics, &chemistry, &maths);

    printf("\nName: %s", name);
    printf("\nAge: %d", age);
    printf("\nPhysics: %.2f", physics);
    printf("\nChemistry: %.2f", chemistry);
    printf("\nMaths: %.2f", maths);

    return 0;
}