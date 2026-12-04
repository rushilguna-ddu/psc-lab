//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char word[200], temp;
    int start, end;

    printf("Enter a string (without spaces): ");
    scanf("%199s", word);

    for (end = 0; word[end] != '\0'; end++)
        ;
    end--;

    for (start = 0; start < end; start++, end--)
    {
        temp = word[start];
        word[start] = word[end];
        word[end] = temp;
    }

    printf("Reversed string = %s\n", word);
    return 0;
}
