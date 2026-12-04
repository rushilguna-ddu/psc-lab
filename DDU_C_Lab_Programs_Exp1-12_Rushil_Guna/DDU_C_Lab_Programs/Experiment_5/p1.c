//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int numbers[100], count, index, sum = 0;
    float average;

    printf("How many numbers? ");
    scanf("%d", &count);

    if (count <= 0 || count > 100)
    {
        printf("Enter a count between 1 and 100.\n");
        return 0;
    }

    for (index = 0; index < count; index++)
    {
        printf("Enter number %d: ", index + 1);
        scanf("%d", &numbers[index]);
        sum += numbers[index];
    }

    average = (float)sum / count;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}
