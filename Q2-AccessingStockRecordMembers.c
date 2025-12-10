#include <stdio.h>
#include <string.h>

struct stock_record {
    int no;
    char description[21];
    float price;
    int qty;
};

int main() {
    struct stock_record stock_item;

    // (a) Assign values manually
    stock_item.no = 101;
    strcpy(stock_item.description, "USB-C Cable");
    stock_item.price = 12.99;
    stock_item.qty = 150;

    // (b) Input values from user
    printf("Enter stock number: ");
    scanf("%d", &stock_item.no);
    getchar(); // Clear newline
    printf("Enter description: ");
    fgets(stock_item.description, sizeof(stock_item.description), stdin);
    stock_item.description[strcspn(stock_item.description, "\n")] = '\0';

    printf("Enter price: ");
    scanf("%f", &stock_item.price);
    printf("Enter quantity: ");
    scanf("%d", &stock_item.qty);

    // (c) Display all values
    printf("\nStock Item Details:\n");
    printf("Number: %d\n", stock_item.no);
    printf("Description: %s\n", stock_item.description);
    printf("Price: %.2f\n", stock_item.price);
    printf("Quantity: %d\n", stock_item.qty);

    return 0;
}
