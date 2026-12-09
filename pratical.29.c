#include <stdio.h>

struct Date
{
    int day, month, year;
};

struct Employee
{
    int id;
    char name[50];
    float salary;
    struct Date joiningDate;
};

int main()
{
    struct Employee e[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter joining date (DD MM YYYY): ");
        scanf("%d %d %d",
              &e[i].joiningDate.day,
              &e[i].joiningDate.month,
              &e[i].joiningDate.year);
    }

    printf("\nEmployee Details\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);

        printf("Joining Date: %d-%d-%d\n",
               e[i].joiningDate.day,
               e[i].joiningDate.month,
               e[i].joiningDate.year);
    }

    return 0;
}