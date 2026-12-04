//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int number, count;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else if (number > 20)
    {
        printf("Please enter a number up to 20.\n");
    }
    else
    {
        for (count = 1; count <= number; count++)
            factorial = factorial * count;

        printf("Factorial of %d = %llu\n", number, factorial);
    }

    return 0;
}
