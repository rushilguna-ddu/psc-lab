//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char word[200];
    int index = 0, characterCount = 0;

    printf("Enter a string (without spaces): ");
    scanf("%199s", word);

    while (word[index] != '\0')
    {
        if (word[index] >= 'a' && word[index] <= 'z')
            word[index] = word[index] - 32;
        else if (word[index] >= 'A' && word[index] <= 'Z')
            word[index] = word[index] + 32;

        characterCount++;
        index++;
    }

    printf("Changed string = %s\n", word);
    printf("Number of characters = %d\n", characterCount);
    return 0;
}
