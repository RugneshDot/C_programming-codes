#include "stdio.h"

int main()
{
    //// interchange variable data useing third variable
    int a, b, c;
    printf("Enter values for A and B.. ");
    scanf("%d %d", &a, &b);

    c = a;
    a = b;
    b = c;
    printf("\nAfter interchange a = %d, b = %d\n", a, b);
    return 0;

}

int main()
{
    // interchange variable data without use third variable
    int a, b, c;
    printf("Enter values for A and B.. ");
    scanf("%d %d", &a, &b);
    printf("Befor interchange a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("\nAfter interchange a = %d, b = %d\n", a, b);
}
int main()
{
    // us of assignment operator
    int i = 5;
    i += 5;
    printf("\n  Addition... %d", i);
    i -= 4;
    printf("\n  Subtraction... %d", i);
    i /= 2;
    printf("\n  Divide... %d", i);
    i *= 2;
    printf("\n  Multiplication... %d", i);
    i %= 4;
    printf("\n  Modules... %d", i);
    return 0;
}