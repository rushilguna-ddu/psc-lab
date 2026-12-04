//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int first[3][3], second[3][3], product[3][3] = {0};
    int row, column, index;

    printf("Enter elements of first 3x3 matrix:\n");
    for (row = 0; row < 3; row++)
        for (column = 0; column < 3; column++)
            scanf("%d", &first[row][column]);

    printf("Enter elements of second 3x3 matrix:\n");
    for (row = 0; row < 3; row++)
        for (column = 0; column < 3; column++)
            scanf("%d", &second[row][column]);

    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            for (index = 0; index < 3; index++)
                product[row][column] += first[row][index] * second[index][column];
        }
    }

    printf("Product matrix:\n");
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
            printf("%d\t", product[row][column]);
        printf("\n");
    }

    return 0;
}
