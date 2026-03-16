#include "stdio.h"

int main()
{
    // coines calculation program
    int coin_1, coin_2, coin_5, coin_10, coin_20;
    printf("<< How many coines you have? Enter a quantity >>\n");
    printf("Quantity of 1 rupees coin -> ");
    scanf("%d", &coin_1);
    printf("Quantity of 2 rupees coin -> ");
    scanf("%d", &coin_2);
    printf("Quantity of 5 rupees coin -> ");
    scanf("%d", &coin_5);
    printf("Quantity of 10 rupees coin -> ");
    scanf("%d", &coin_10);
    printf("Quantity of 20 rupees coin -> ");
    scanf("%d", &coin_20);
    
    printf("Your total balance is = %d\n", coin_1 + coin_2*2 + coin_5*5 + coin_10*10 + coin_20*20);

}