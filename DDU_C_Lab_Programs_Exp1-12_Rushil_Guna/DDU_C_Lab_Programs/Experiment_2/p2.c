//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    int totalDays, years, months, days;

    printf("Enter total number of days: ");
    scanf("%d", &totalDays);

    years = totalDays / 360;
    totalDays = totalDays % 360;
    months = totalDays / 30;
    days = totalDays % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d\n", days);
    return 0;
}
