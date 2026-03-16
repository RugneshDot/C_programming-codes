#include "stdio.h"

int main()
{
    int i = 10;
    int j = 20;
    printf("i = %d, j = %d\n", i, j);

    printf("++i = %d, j++ = %d\n\n", ++i, j++);
    printf("\nafter i = %d, j = %d\n", i, j);

    printf("--i = %d, j-- = %d\n", --i, j--);
}