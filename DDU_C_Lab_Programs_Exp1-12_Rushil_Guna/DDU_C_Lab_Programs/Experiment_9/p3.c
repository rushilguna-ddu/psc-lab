//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct Product products[50], temp;
    int count, i, j;

    printf("How many products? ");
    scanf("%d", &count);

    if (count <= 0 || count > 50)
    {
        printf("Enter a count between 1 and 50.\n");
        return 0;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter product ID, name and price: ");
        scanf("%d %49s %f", &products[i].id, products[i].name, &products[i].price);
    }

    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - 1 - i; j++)
        {
            if (strcmp(products[j].name, products[j + 1].name) > 0)
            {
                temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in alphabetical order:\n");
    for (i = 0; i < count; i++)
        printf("%d\t%-15s\t%.2f\n", products[i].id, products[i].name, products[i].price);

    return 0;
}
