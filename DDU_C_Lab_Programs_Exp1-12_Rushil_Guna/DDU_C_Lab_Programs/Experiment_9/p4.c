//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

struct Item
{
    char name[50];
    float price;
    int quantity;
};

void updateItem(struct Item *item, float newPrice, int newQuantity)
{
    item->price = newPrice;
    item->quantity = newQuantity;
}

int main()
{
    struct Item item;
    float newPrice;
    int newQuantity;

    printf("Enter item name, price and quantity: ");
    scanf("%49s %f %d", item.name, &item.price, &item.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f %d", &newPrice, &newQuantity);

    updateItem(&item, newPrice, newQuantity);

    printf("\nUpdated item details:\n");
    printf("Name = %s\nPrice = %.2f\nQuantity = %d\n",
           item.name, item.price, item.quantity);

    return 0;
}
