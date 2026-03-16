#include "stdio.h"
#include "ctype.h"
// int main()
// {
//     //find absolute value
//     int num;
//     printf("Input number -> ");
//     scanf("%d", &num);
//     if(num < 0) num =- num;
//     printf("Absolute value is: %d\n", num);
// }

// int main()
// {
//     //find a islower() and isupper() Function
//     char ch;
//     printf("Enter a character..");
//     ch = getchar();
//     if(isupper(ch)) 
//     printf("\n%c is in upeer case\n", ch);
//     else if(islower(ch))
//     printf("\n%c is in lower case\n", ch);
//     else
//     printf("Invalid Character\n");
// }

// int main()
// {
//     //find nearest integer number
//     int no1, r;
//     float no2, s;
//     printf("ENTER NUMBER NUMBER 1: ");
//     scanf("%d", &no1);
//     printf("ENTER NUMBER NUMBER 2: ");
//     scanf("%f", &no2);

//     s = no2 - no1;
//     if(s<0.5) printf("Nearest integer value is: %d\n", no1);
//     else
//     {
//         r = no1 + 1;
//         printf("Nearest integer value is: %d\n", r);
//     }
// }


// int main()
// {
//     // check whether enter number is between 0 to 100
//     int x;
//     printf("Enter a number: ");
//     scanf("%d", &x);
//     if((x >= 1) && (x <= 100))
//     printf("Enter number is between in 1 to 100\n");
//     else
//     printf("Enter number is not between in 1 to 100\n");
// }

// int main()
// {
//     // find a leap year 
//     int year;
//     printf("Enter a year: ");
//     scanf("%d", &year);
//     if(year%4 == 0 && year%100 != 0 || year%400 == 0)
//     printf("%d is leap year\n", year);
//     else
//     printf("%d is not leap year\n", year);

// }

// int main()
// {
//     // Change case of enter Character
//     // char ch;
//     // printf("Enter a character: ");
//     // scanf("%c", &ch);
//     // if(isupper(ch))
//     // {
//     //     ch += 32;
//     //     printf("Upeper case is: %c\n", ch);
//     // }
//     // else
//     // {
//     //     ch -= 32;
//     //     printf("Lower case is: %c\n", ch);
//     // }

//     //----------------------or-------------------------------------
//     char ch;
//     printf("Enter a character: ");
//     scanf("%c", &ch);
//     if(ch >= 65 && ch <= 90)
//     {
//         ch += 32;
//         printf("Lower case is: %c\n", ch);
//     }
//     else
//     {
//         ch -= 32;
//         printf("Upeper case is: %c\n", ch);
//     }
// }

int main()
{
    //Find a prime number
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if((n%2 != 0) && (n%3 != 0) && (n%5 != 0) && (n%7 != 0))
    printf("Enter number %d is prime number.\n", n);
    else printf("Enter number %d is NOT prime number.\n", n);

}