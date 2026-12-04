//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

float calculateAmount(float principal, float rate, int periods)
{
    int count;
    float totalAmount = principal;

    for (count = 1; count <= periods; count++)
        totalAmount = totalAmount * (1 + rate);

    return totalAmount;
}

int main()
{
    float principal, rate, totalAmount;
    int periods;

    printf("Enter principal amount: ");
    scanf("%f", &principal);
    printf("Enter rate per period as a decimal (example 0.05): ");
    scanf("%f", &rate);
    printf("Enter number of periods: ");
    scanf("%d", &periods);

    totalAmount = calculateAmount(principal, rate, periods);
    printf("Total amount = %.2f\n", totalAmount);

    return 0;
}
