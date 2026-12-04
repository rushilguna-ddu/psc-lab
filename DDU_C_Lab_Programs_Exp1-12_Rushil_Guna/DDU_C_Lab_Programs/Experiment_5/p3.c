//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int numbers[100], count, i, j, temp;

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

    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - 1 - i; j++)
        {
            if (numbers[j] > numbers[j + 1])
            {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < count; i++)
        printf("%d ", numbers[i]);
    printf("\n");

    return 0;
}
