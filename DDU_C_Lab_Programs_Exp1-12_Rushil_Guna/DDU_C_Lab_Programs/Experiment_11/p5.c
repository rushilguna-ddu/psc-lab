//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int matrix[10][10], size, row, column, symmetric = 1;

    printf("Enter size of square matrix (maximum 10): ");
    scanf("%d", &size);

    if (size <= 0 || size > 10)
    {
        printf("Invalid matrix size.\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (row = 0; row < size; row++)
        for (column = 0; column < size; column++)
            scanf("%d", (*(matrix + row) + column));

    for (row = 0; row < size; row++)
    {
        for (column = 0; column < size; column++)
        {
            if (*(*(matrix + row) + column) != *(*(matrix + column) + row))
                symmetric = 0;
        }
    }

    if (symmetric)
        printf("The matrix is symmetric.\n");
    else
        printf("The matrix is not symmetric.\n");

    return 0;
}
