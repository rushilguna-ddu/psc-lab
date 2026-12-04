//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char first[100], second[100];
    int index = 0, same = 1;

    printf("Enter first string: ");
    scanf("%99s", first);
    printf("Enter second string: ");
    scanf("%99s", second);

    while (first[index] != '\0' || second[index] != '\0')
    {
        if (first[index] != second[index])
        {
            same = 0;
            break;
        }
        index++;
    }

    if (same)
        printf("Given strings are same.\n");
    else
        printf("Given strings are not same.\n");

    return 0;
}
