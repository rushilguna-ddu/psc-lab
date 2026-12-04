//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int numbers[100], count, index, position;

    printf("How many elements? ");
    scanf("%d", &count);

    if (count <= 0 || count > 100)
    {
        printf("Enter a count between 1 and 100.\n");
        return 0;
    }

    for (index = 0; index < count; index++)
    {
        printf("Enter element %d: ", index + 1);
        scanf("%d", &numbers[index]);
    }

    printf("Enter the index of the element to delete (0 to %d): ", count - 1);
    scanf("%d", &position);

    if (position < 0 || position >= count)
    {
        printf("Invalid index.\n");
        return 0;
    }

    for (index = position; index < count - 1; index++)
        numbers[index] = numbers[index + 1];

    count--;

    printf("Array after deletion: ");
    for (index = 0; index < count; index++)
        printf("%d ", numbers[index]);
    printf("\n");

    return 0;
}
