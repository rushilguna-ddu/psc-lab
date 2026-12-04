//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char mainString[200], pattern[100];
    int start, index, found = -1;

    printf("Enter main string (without spaces): ");
    scanf("%199s", mainString);
    printf("Enter pattern (without spaces): ");
    scanf("%99s", pattern);

    for (start = 0; mainString[start] != '\0'; start++)
    {
        for (index = 0; pattern[index] != '\0'; index++)
        {
            if (mainString[start + index] != pattern[index])
                break;
        }

        if (pattern[index] == '\0')
        {
            found = start;
            break;
        }
    }

    if (found == -1)
        printf("Pattern not found.\n");
    else
        printf("Pattern found at index %d.\n", found);

    return 0;
}
