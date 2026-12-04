//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

void mystrcat(char *first, char *second)
{
    while (*first != '\0')
        first++;

    while (*second != '\0')
    {
        *first = *second;
        first++;
        second++;
    }

    *first = '\0';
}

int main()
{
    char first[200], second[100];

    printf("Enter first string (without spaces): ");
    scanf("%99s", first);
    printf("Enter second string (without spaces): ");
    scanf("%99s", second);

    mystrcat(first, second);

    printf("Combined string = %s\n", first);
    return 0;
}
