//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int number, divisor, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number <= 1)
        isPrime = 0;
    else
    {
        for (divisor = 2; divisor <= number / divisor; divisor++)
        {
            if (number % divisor == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("%d is a prime number.\n", number);
    else
        printf("%d is not a prime number.\n", number);

    return 0;
}
