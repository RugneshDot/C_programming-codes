#include <stdio.h>

int main()
{
    system("clear");
    char ch ;
    printf("Enter a character: ");
    ch = getchar();

    puts("You entered: ");
    putchar(ch);

    // printf("Hello\n");
    printf("\nYou Enter: %c", ch);
    return 0;
}