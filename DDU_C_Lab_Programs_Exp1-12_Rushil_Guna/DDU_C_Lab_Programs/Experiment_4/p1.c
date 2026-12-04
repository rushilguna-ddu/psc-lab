//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int row, column;

    printf("Pattern 1:\n");
    for (row = 1; row <= 5; row++)
    {
        for (column = 1; column <= row; column++)
            printf("*");
        printf("\n");
    }

    printf("\nPattern 2:\n");
    for (row = 1; row <= 5; row++)
    {
        for (column = 1; column <= row; column++)
            printf("%d", column);
        printf("\n");
    }

    printf("\nPattern 3:\n");
    for (row = 1; row <= 5; row++)
    {
        for (column = 1; column <= 5 - row; column++)
            printf(" ");
        for (column = 1; column <= row; column++)
            printf("*");
        printf("\n");
    }

    printf("\nPattern 4:\n");
    for (row = 1; row <= 5; row++)
    {
        for (column = 1; column <= 5 - row; column++)
            printf(" ");
        for (column = 1; column <= row; column++)
            printf("%d", row);
        printf("\n");
    }

    return 0;
}
