//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int terms, count;
    int first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0)
    {
        printf("Please enter a positive number of terms.\n");
    }
    else
    {
        printf("Fibonacci series: ");
        for (count = 1; count <= terms; count++)
        {
            printf("%d ", first);
            next = first + second;
            first = second;
            second = next;
        }
        printf("\n");
    }

    return 0;
}
