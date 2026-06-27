// Create a structure book with book title, author, publication, and price. Read data of 3 books and display
#include <stdio.h>
struct book
{
    char title[100];
    char author[100];
    char publication[100];
    float price;
};
void main()
{
    struct book b[3];
    for (int i = 0; i < 3; i++)
    {
        printf("Enter details of book %d\n", i + 1);
        printf("Title: ");
        scanf("%s", b[i].title);
        printf("Author: ");
        scanf("%s", b[i].author);
        printf("Publication: ");
        scanf("%s", b[i].publication);
        printf("Price: ");
        scanf("%f", &b[i].price);
    }
    printf("\n********* Book Details *********\n");
    for (int i = 0; i < 3; i++)
    {
        printf("Book %d:\n", i + 1);
        printf("Title: %s\n", b[i].title);
        printf("Author: %s\n", b[i].author);
        printf("Publication: %s\n", b[i].publication);
        printf("Price: %.2f\n", b[i].price);
    }
}