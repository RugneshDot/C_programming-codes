#include "stdio.h"

int main()
{
    int a=10, b=20, c=30, d;
    d = a>b? c : a;
    printf("a = %d, b = %d, c = %d, d = %d\n", a,b,c,d);
}

int main()
{
    // find minimum number 
    int a=250, b=110, c=30, min;
    min = (a<b) && (a<c)?a : b < c? b:c;
    printf("Minimum value is = %d\n", min);
}

int main()
{
    // odd and even number finding program
    int n;
    printf("Enter a number = ");
    scanf("%d", &n);

    (n%2 == 0)? printf("%d is even\n", n) : printf("%d is odd\n", n);
}