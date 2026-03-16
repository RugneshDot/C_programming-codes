#include "stdio.h"

int main()
{
    char x='A';
    printf("%c\n  %c\n    %c\n  %c\n%c\n", x,x,x,x,x);
    // or
    printf("%c\n%3c\n%5c\n%3c\n%c\n", x,x,x,x,x);

    static char name[20] = "Rugnesh Vora";
    // printf("Enter your name and surname--> ");
    // gets(name);

    printf("\n%s\n", name);
    printf("\n%020s\n", name);
    printf("\n%20.15s\n", name);
    printf("\n%20.5s\n", name);
    printf("\n%.5s\n", name);
    printf("\n%-20.10s\n", name);
    printf("\n%10s\n", name);

}