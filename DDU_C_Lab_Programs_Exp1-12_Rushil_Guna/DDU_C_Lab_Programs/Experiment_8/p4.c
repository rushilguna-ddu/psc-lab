//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>
#include <string.h>

void appendLastThree(char first[], const char second[])
{
    int firstLength = strlen(first);
    int secondLength = strlen(second);
    int start, index = 0;

    start = secondLength > 3 ? secondLength - 3 : 0;

    while (second[start] != '\0')
    {
        first[firstLength + index] = second[start];
        index++;
        start++;
    }

    first[firstLength + index] = '\0';
}

int main()
{
    char first[200], second[100];

    printf("Enter first string (without spaces): ");
    scanf("%99s", first);
    printf("Enter second string (without spaces): ");
    scanf("%99s", second);

    appendLastThree(first, second);

    printf("Updated first string = %s\n", first);
    return 0;
}
