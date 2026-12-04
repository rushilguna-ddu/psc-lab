//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

void swap(int *first, int *second)
{
    int temp;

    temp = *first;
    *first = *second;
    *second = temp;
}

int main()
{
    int firstNumber, secondNumber;

    printf("Enter two integers: ");
    scanf("%d %d", &firstNumber, &secondNumber);

    swap(&firstNumber, &secondNumber);

    printf("After swapping: %d %d\n", firstNumber, secondNumber);
    return 0;
}
