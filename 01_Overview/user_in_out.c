#include "stdio.h"

int main()
{
    float price, qty, ttl;
    // price = 100;
    // qty = 5;
    printf("Enter Price = ");
    scanf("%f", &price);

    printf("Enter Quantity = ");
    scanf("%f", &qty);

    ttl = price * qty;
    printf("Total: %1.3f\n", ttl);
    return 0;
}