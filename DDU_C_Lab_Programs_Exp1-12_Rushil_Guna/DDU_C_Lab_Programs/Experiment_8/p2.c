//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int sumOfDigits(int number)
{
    if (number == 0)
        return 0;

    return number % 10 + sumOfDigits(number / 10);
}

int main()
{
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 0)
        number = -number;

    printf("Sum of digits = %d\n", sumOfDigits(number));
    return 0;
}
