//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    FILE *file;
    int count, index, number, total = 0;
    float average;

    file = fopen("numbers.txt", "w+");

    if (file == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("How many integers do you want to enter? ");
    scanf("%d", &count);

    if (count <= 0)
    {
        printf("Please enter a positive count.\n");
        fclose(file);
        return 0;
    }

    printf("Enter %d integers:\n", count);
    for (index = 0; index < count; index++)
    {
        scanf("%d", &number);
        fprintf(file, "%d\n", number);
    }

    rewind(file);

    for (index = 0; index < count; index++)
    {
        if (fscanf(file, "%d", &number) == 1)
            total += number;
    }

    average = (float)total / count;
    printf("Average of the numbers = %.2f\n", average);

    fclose(file);
    return 0;
}
