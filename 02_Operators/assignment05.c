#include "stdio.h"

int main()
{
    // finding value of b
    int a = 2, b = 3;
    printf("%d\n", a);
    printf("%d\n", b);
    printf("%d\n", a+b);
    printf("%d\n", (a+b) + (b-a));
    a = (++a) + (--b);
    printf("%d\n", a);

    printf("%d\n", a-=2);
    (b++) + (++a);
    printf("%d\n", b);
}