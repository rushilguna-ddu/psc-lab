//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int numbers[100], count, i, minimumIndex = 0, maximumIndex = 0, temp;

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

    for (i = 1; i < count; i++)
    {
        if (numbers[i] < numbers[minimumIndex])
            minimumIndex = i;
        if (numbers[i] > numbers[maximumIndex])
            maximumIndex = i;
    }

    printf("Minimum = %d\n", numbers[minimumIndex]);
    printf("Maximum = %d\n", numbers[maximumIndex]);

    temp = numbers[minimumIndex];
    numbers[minimumIndex] = numbers[maximumIndex];
    numbers[maximumIndex] = temp;

    printf("Array after swapping minimum and maximum positions: ");
    for (i = 0; i < count; i++)
        printf("%d ", numbers[i]);
    printf("\n");

    return 0;
}
