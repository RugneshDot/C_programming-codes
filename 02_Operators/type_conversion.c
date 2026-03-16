#include "stdio.h"

int main()
{
    //Use of function getchar() and putchar()
    char ch1, ch2, ch3, ch4, ch5;
    printf("Enter = ");

    ch1 = getchar();
    ch2 = getchar();
    ch3 = getchar();
    ch4 = getchar();
    ch5 = getchar();


    putchar(ch1);
    putchar(ch2);
    putchar(ch3);
    putchar(ch4);
    putchar(ch5);

    printf("\n");

    printf("ch1 = %c, ch2 = %c, ch3 = %c, ch4 = %c, ch5 = %c\n", ch1, ch2, ch3, ch4, ch5);
    // printf("%c + %c + %c = %d\n", ch1, ch2, ch3, ch1 + ch2 + ch3); 

}
// int main()
// {
//     char ch1, ch2;
//     printf("Enter cha1 = ");
//     ch1 = getchar();
//     printf("ch1     printf("xh1 = %c\n", ch1);
// }