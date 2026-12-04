//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int first[3][3], second[3][3], sum[3][3];
    int *firstPointer = &first[0][0];
    int *secondPointer = &second[0][0];
    int *sumPointer = &sum[0][0];
    int i, j;

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 9; i++)
        scanf("%d", firstPointer + i);

    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 9; i++)
        scanf("%d", secondPointer + i);

    for (i = 0; i < 9; i++)
        *(sumPointer + i) = *(firstPointer + i) + *(secondPointer + i);

    printf("Sum matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d\t", *(sumPointer + i * 3 + j));
        printf("\n");
    }

    return 0;
}
