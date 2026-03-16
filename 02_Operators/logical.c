#include "stdio.h"

int main()
{
    int year;
    printf("Enter year for seeking leap year = ");
    scanf("%d", &year);

    if(year % 4 == 0) printf("\n%d is leap year\n", year);
    else printf("\n%d is not leap year\n", year);
}