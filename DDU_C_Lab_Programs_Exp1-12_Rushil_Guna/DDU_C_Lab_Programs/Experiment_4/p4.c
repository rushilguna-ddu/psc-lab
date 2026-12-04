//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char character;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (press Ctrl+D on Linux or Ctrl+Z then Enter on Windows to finish):\n");

    while ((character = getchar()) != EOF)
    {
        if (character == ' ')
            blanks++;
        else if (character == '\t')
            tabs++;
        else if (character == '\n')
            newlines++;
    }

    printf("\nBlanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", newlines);

    return 0;
}
