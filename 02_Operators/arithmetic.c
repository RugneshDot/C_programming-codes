#include "stdio.h"

// This program is for readymade function div
#include "stdlib.h"
div_t x;

int main()
{
    x = div(10,3);
    printf("10 div 3 = %d remainder %d\n", x.quot, x.rem);
}