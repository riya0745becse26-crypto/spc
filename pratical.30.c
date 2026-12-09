#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    printf("\nLength of first string = %lu\n", strlen(str1));

    strcpy(str3, str1);
    printf("Copied string = %s\n", str3);

    strcat(str3, str2);
    printf("Concatenated string = %s\n", str3);

    if (strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}