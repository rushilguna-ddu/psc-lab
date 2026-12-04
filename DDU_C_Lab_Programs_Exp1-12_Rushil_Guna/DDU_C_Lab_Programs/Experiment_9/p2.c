//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

struct Product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct Product products[50];
    int count, i, searchId, found = 0;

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

    printf("Enter product ID to search: ");
    scanf("%d", &searchId);

    for (i = 0; i < count; i++)
    {
        if (products[i].id == searchId)
        {
            printf("Product name = %s\nPrice = %.2f\n", products[i].name, products[i].price);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Product not found.\n");

    return 0;
}
