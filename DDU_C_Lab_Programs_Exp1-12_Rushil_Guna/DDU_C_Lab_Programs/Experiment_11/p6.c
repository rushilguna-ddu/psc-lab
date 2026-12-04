//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

struct Student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct Student students[100];
    struct Student *studentPointer = students;
    int count, i, highestIndex = 0;

    printf("How many students? ");
    scanf("%d", &count);

    if (count <= 0 || count > 100)
    {
        printf("Enter a count between 1 and 100.\n");
        return 0;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter name, ID and percentage of student %d: ", i + 1);
        scanf("%49s %d %f", (studentPointer + i)->name,
              &(studentPointer + i)->id, &(studentPointer + i)->percentage);

        if (i == 0 || (studentPointer + i)->percentage >
            (studentPointer + highestIndex)->percentage)
            highestIndex = i;
    }

    printf("\nStudent with highest percentage:\n");
    printf("Name = %s\n", (studentPointer + highestIndex)->name);
    printf("ID = %d\n", (studentPointer + highestIndex)->id);
    printf("Percentage = %.2f\n", (studentPointer + highestIndex)->percentage);

    return 0;
}
