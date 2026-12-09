#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float physics, chemistry, maths;
};

int main()
{
    struct Student s;
    float total, percentage;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter marks in Physics, Chemistry and Maths: ");
    scanf("%f %f %f", &s.physics, &s.chemistry, &s.maths);

    total = s.physics + s.chemistry + s.maths;
    percentage = total / 3;

    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}