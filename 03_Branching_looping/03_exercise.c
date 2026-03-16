#include "stdio.h"
#include "ctype.h"

int main()
{
    //Enter a string and  Count the [number, vowels, consonants, digits, whitespace]
    char str[50], ch;
    int vowels = 0;
    int consonants = 0;
    int digits = 0;
    int space = 0;
    int other = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("sizeof(str): %ld\n", sizeof(str));

    for(int i = 0; str[i] != '\0'; i++)
    {
        ch = toupper(str[i]);
        printf("%c", ch);
        if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
        vowels++;
        else if(ch >= 'A' && ch <= 'Z')
        {
            if (!(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'))
            {
                consonants++;
            }
        }
        else if (ch >= '0' && ch <= '9')
        {
            digits++;
        }
        else if(ch == ' ')
        {
            space++;
        }
        else
        {
            printf("%c\n", ch);
            other++;
        }
        
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", space);
    printf("Other characters: %d\n", other);

    return 0;
}