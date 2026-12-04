//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int *findMaximum(int numbers[], int count)
{
    int i, maximumIndex = 0;

    for (i = 1; i < count; i++)
    {
        if (numbers[i] > numbers[maximumIndex])
            maximumIndex = i;
    }

    return &numbers[maximumIndex];
}

int main()
{
    int numbers[100], count, i;
    int *maximum;

    printf("How many elements? ");
    scanf("%d", &count);

    if (count <= 0 || count > 100)
    {
        printf("Enter a count between 1 and 100.\n");
        return 0;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    maximum = findMaximum(numbers, count);
    printf("Maximum number = %d\n", *maximum);

    return 0;
}
