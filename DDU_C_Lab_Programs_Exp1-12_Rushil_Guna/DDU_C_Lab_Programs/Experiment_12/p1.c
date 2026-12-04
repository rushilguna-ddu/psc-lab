//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    FILE *file;
    char text[500];
    int character;

    file = fopen("input.txt", "w+");

    if (file == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("Enter some text: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
    {
        fclose(file);
        return 1;
    }

    fputs(text, file);
    rewind(file);

    printf("\nContent read from file:\n");
    while ((character = fgetc(file)) != EOF)
        putchar(character);

    fclose(file);
    return 0;
}
