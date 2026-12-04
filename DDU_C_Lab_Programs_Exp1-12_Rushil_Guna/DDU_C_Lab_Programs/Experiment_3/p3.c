//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

int main()
{
    float marks;

    printf("Enter student's marks: ");
    scanf("%f", &marks);

    if (marks > 80)
        printf("Grade = A\n");
    else if (marks >= 61)
        printf("Grade = B\n");
    else if (marks >= 51)
        printf("Grade = C\n");
    else if (marks >= 41)
        printf("Grade = D\n");
    else if (marks >= 35)
        printf("Grade = E\n");
    else
        printf("Grade = F\n");

    return 0;
}
