#include "stdio.h"
#define constant 2.20462

int main()
{
    // Convergen Kg to Pound
    float kg;
    printf("Enter Kilogram--> ");
    scanf("%f", &kg);

    printf("Pound = %.3f\n", kg*constant);

}