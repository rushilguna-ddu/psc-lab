//Name - Rushil Guna
//Roll No - 122
#include <stdio.h>

union Book
{
    char isbn[20];
    char title[50];
    float price;
};

int main()
{
    union Book book;

    printf("Enter book ISBN number: ");
    scanf("%19s", book.isbn);
    printf("Book ISBN = %s\n", book.isbn);

    printf("Enter book title (one word): ");
    scanf("%49s", book.title);
    printf("Book title = %s\n", book.title);

    printf("Enter book price: ");
    scanf("%f", &book.price);
    printf("Book price = %.2f\n", book.price);

    return 0;
}
