#include "stdio.h"
#include <string.h>

int main()
{
    //purchasing fruits
    char name[20];
    char category[20] = "fruits";
    int unit_price;
    int quantity, num;

    char* s1 = "strobary";
    char* s2 = "raspberry";
    char* s3 = "banana";


    int strobary = 10, raspberry = 20, banana = 30;
    printf("Which fruits are you have to buy?\n");
    printf("1> strobary\n2> raspberry\n3> banana\n");

    printf("Choose a name-> ");
    gets(name);
    // scanf("%s", name);
    printf("Enter a Quantity-> ");
    scanf("%d", &quantity);

    printf("Your category is fruits\n");

    !(strcmp(name, s1))? printf("\nUnit price is = %d\nYou have to pay %d\n", strobary, strobary*quantity):
    !(strcmp(name, s2))?printf("\nUnit price is = %d\nYou have to pay %d\n", raspberry, raspberry*quantity):
    !(strcmp(name, s3))? printf("\nUnit price is = %d\nYou have to pay %d\n", banana, banana*quantity):
    printf("Thank You");
}