#include <stdio.h>

int main()
{
    char customer[50], product[50];
    int quantity;
    float price, subtotal, discount, finalbill;

    printf("Enter customer name: ");
    scanf("%s", customer);
    printf("Enter product name: ");
    scanf("%s", product);
    printf("Enter quantity: ");
    scanf("%d", &quantity);
    printf("Enter price per item: ");
    scanf("%f", &price);

    subtotal = quantity * price;

    if (subtotal < 1000)
        discount = 0;
    else if (subtotal < 5000)
        discount = 5;
    else if (subtotal < 10000)
        discount = 10;
    else
        discount = 15;

    finalbill = subtotal - (subtotal * discount / 100);

    printf("\n--- Shopping Bill ---\n");
    printf("Customer Name: %s\n", customer);
    printf("Product Name: %s\n", product);
    printf("Quantity: %d\n", quantity);
    printf("Price per Item: Rs. %.2f\n", price);
    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("Discount: %.0f%%\n", discount);
    printf("Final Bill: Rs. %.2f\n", finalbill);

    return 0;
}
