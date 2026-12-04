//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

struct Date
{
    int day, month, year;
};

union PersonInfo
{
    struct Date birthDate;
    int age;
};

struct Person
{
    char name[50];
    int age;
    union PersonInfo info;
};

int main()
{
    struct Person people[10];
    int i, currentYear;

    printf("Enter current year: ");
    scanf("%d", &currentYear);

    for (i = 0; i < 10; i++)
    {
        printf("\nEnter name and birth year of person %d: ", i + 1);
        scanf("%49s %d", people[i].name, &people[i].info.birthDate.year);

        people[i].age = currentYear - people[i].info.birthDate.year;

        if (people[i].age <= 18)
        {
            printf("Enter birth day and month: ");
            scanf("%d %d", &people[i].info.birthDate.day,
                  &people[i].info.birthDate.month);
        }
        else
        {
            people[i].info.age = people[i].age;
        }
    }

    printf("\nPerson details:\n");
    for (i = 0; i < 10; i++)
    {
        printf("%s: ", people[i].name);

        if (people[i].age > 60)
            printf("old person\n");
        else if (people[i].age <= 18)
            printf("Birth date = %02d-%02d-%04d\n",
                   people[i].info.birthDate.day,
                   people[i].info.birthDate.month,
                   people[i].info.birthDate.year);
        else
            printf("Age = %d years\n", people[i].info.age);
    }

    return 0;
}
