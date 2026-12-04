//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int numbers[101], count, index, position, newValue;

    printf("How many elements? ");
    scanf("%d", &count);

    if (count < 0 || count >= 100)
    {
        printf("Enter a count between 0 and 99.\n");
        return 0;
    }

    for (index = 0; index < count; index++)
    {
        printf("Enter element %d: ", index + 1);
        scanf("%d", &numbers[index]);
    }

    printf("Enter index where you want to insert (0 to %d): ", count);
    scanf("%d", &position);

    if (position < 0 || position > count)
    {
        printf("Invalid index.\n");
        return 0;
    }

    printf("Enter new element: ");
    scanf("%d", &newValue);

    for (index = count; index > position; index--)
        numbers[index] = numbers[index - 1];

    numbers[position] = newValue;
    count++;

    printf("Array after insertion: ");
    for (index = 0; index < count; index++)
        printf("%d ", numbers[index]);
    printf("\n");

    return 0;
}
