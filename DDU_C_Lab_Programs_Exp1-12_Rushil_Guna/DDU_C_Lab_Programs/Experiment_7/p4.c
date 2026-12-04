//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

float add(float first, float second)
{
    return first + second;
}

float subtract(float first, float second)
{
    return first - second;
}

float multiply(float first, float second)
{
    return first * second;
}

float divide(float first, float second)
{
    return first / second;
}

int main()
{
    float firstNumber, secondNumber;

    printf("Enter two numbers: ");
    scanf("%f %f", &firstNumber, &secondNumber);

    printf("Addition = %.2f\n", add(firstNumber, secondNumber));
    printf("Subtraction = %.2f\n", subtract(firstNumber, secondNumber));
    printf("Multiplication = %.2f\n", multiply(firstNumber, secondNumber));

    if (secondNumber != 0)
        printf("Division = %.2f\n", divide(firstNumber, secondNumber));
    else
        printf("Division is not possible because the second number is zero.\n");

    return 0;
}
