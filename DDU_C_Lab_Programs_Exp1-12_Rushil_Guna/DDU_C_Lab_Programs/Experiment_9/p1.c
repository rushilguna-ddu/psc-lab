//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    float marks1, marks2, marks3;
    float total;
};

int main()
{
    struct Student students[10], highest;
    int i, highestIndex = 0;

    for (i = 0; i < 10; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &students[i].id);
        printf("Name: ");
        scanf("%49s", students[i].name);
        printf("Marks of three subjects: ");
        scanf("%f %f %f", &students[i].marks1, &students[i].marks2, &students[i].marks3);

        students[i].total = students[i].marks1 + students[i].marks2 + students[i].marks3;

        if (i == 0 || students[i].total > students[highestIndex].total)
            highestIndex = i;
    }

    printf("\nID\tName\t\tTotal\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%-15s\t%.2f\n", students[i].id, students[i].name, students[i].total);

    highest = students[highestIndex];
    printf("\nStudent with highest total:\n");
    printf("ID = %d\nName = %s\nTotal marks = %.2f\n",
           highest.id, highest.name, highest.total);

    return 0;
}
