//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    char word[200];
    int start, end, palindrome = 1;

    printf("Enter a string (without spaces): ");
    scanf("%199s", word);

    for (end = 0; word[end] != '\0'; end++)
        ;

    end--;

    for (start = 0; start < end; start++, end--)
    {
        if (word[start] != word[end])
        {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");

    return 0;
}
