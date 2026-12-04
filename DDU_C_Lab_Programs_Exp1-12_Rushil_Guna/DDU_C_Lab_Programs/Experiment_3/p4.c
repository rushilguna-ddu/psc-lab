//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    float firstNumber, secondNumber;
    char operation;

    printf("Enter an operation (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter two numbers: ");
    scanf("%f %f", &firstNumber, &secondNumber);

    switch (operation)
    {
        case '+':
            printf("Result = %.2f\n", firstNumber + secondNumber);
            break;
        case '-':
            printf("Result = %.2f\n", firstNumber - secondNumber);
            break;
        case '*':
            printf("Result = %.2f\n", firstNumber * secondNumber);
            break;
        case '/':
            if (secondNumber != 0)
                printf("Result = %.2f\n", firstNumber / secondNumber);
            else
                printf("Division by zero is not possible.\n");
            break;
        default:
            printf("Invalid operation.\n");
    }

    return 0;
}
