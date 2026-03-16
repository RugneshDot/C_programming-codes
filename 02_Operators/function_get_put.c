#include "stdio.h"

int main()
{
    //Use of function getchar() and putchar()
    char ch;
    int a = 2;
    printf("Enter a character.. ");
    (ch = getchar() + a);
    putchar(--ch);
}

int main()
{
    char a,b,c;
    int s = scanf("%1s%1s%1s", &a, &b, &c);

    int x = printf("%c %c %c\n", a,b,c);
    printf("x = %d, s = %d\n", x, s);
}

int main()
{
    float a,b,c;
    int s = scanf("%*f%f", &a, &b);

    int x = printf("%f %f\n", a,b);
    printf("x = %d, s = %d\n", x, s);
}

int main()
{
    short int i, j;
    long int a;
    double b;
    scanf("%hd %hd %ld %lf", &i, &j, &a, &b);

    printf("i=%d, j=%d, a=%ld, b=%f", i,j,a,b);
}

int main()
{
    char str[80];
    printf("Enter a string.--> ");
    gets(str);
    // printf("%s\n", str);
    puts(str);
}

int main()
{
    float y = 123.45;
    printf("%010.5f\n", y);
}