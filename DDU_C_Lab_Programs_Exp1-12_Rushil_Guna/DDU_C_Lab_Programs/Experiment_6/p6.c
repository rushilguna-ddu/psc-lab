//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>
#include <string.h>

int main()
{
    char words[20][100], temp[100];
    int count, i, j;

    printf("How many strings? ");
    scanf("%d", &count);

    if (count <= 0 || count > 20)
    {
        printf("Enter a count between 1 and 20.\n");
        return 0;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%99s", words[i]);
    }

    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - 1 - i; j++)
        {
            if (strcmp(words[j], words[j + 1]) > 0)
            {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");
    for (i = 0; i < count; i++)
        printf("%s\n", words[i]);

    return 0;
}
