#include <stdio.h>

int x = 30;

int main()
{
    int i = 20;
    for(;i<=50;)
    printf("%d\n", i++);
}

int main()
{
    // infinite loop
    int i = 1;
    for(;1;)
    {
        printf("%d\n", i++);
        if(i >= 50)
        break;
    }
}

int main()
{   // Print 1 to 50 number in rows and colums 
    int i = 1, cnt=50, n=1;
    for(i; i<= 50; i++)
    {
        if(i == 11) printf("\n");
        if(i == 21) printf("\n");
        if(i == 31) printf("\n");
        if(i == 41) printf("\n");

        printf("%d\t", n);
        n += 1;
    }
    printf("\n");
}

int main()
{   // Print A to Z character in upper case and lower case
    char C = 'A';
    char c = 'a';
    //Print in upper case 
    for(int i = 1; i<= 26; i++)
    {
        if(i == 11) printf("\n");
        if(i == 21) printf("\n");
        if(i == 31) printf("\n");
        if(i == 41) printf("\n");

        printf("%c\t", C);
        C += 1;
    }
    printf("\n\n");

    //Print in lower case 
    for(int i = 1; i<= 26; i++)
    {
        if(i == 11) printf("\n");
        if(i == 21) printf("\n");
        if(i == 31) printf("\n");
        if(i == 41) printf("\n");

        printf("%c\t", c);
        c += 1;
    }
    printf("\n");

}

int main()
{
    //Print ASCII table
    printf("\n");
    for(int i = 33; i<= 127; i++)
    {
        printf("%3d = %c ", i,i);
        if(i%10 == 0) printf("\n"); // after 10 number then set now line for better visibility  
    }
    printf("\n\n");
}

int main()
{
    //Sum  of n number enter by user then calculate average of thous.
    int Unum, Nnum, sum;
    float avg;
    printf("Enter, How many number you want to enter = ");
    scanf("%d", &Unum);
    for(int i = 1; i <= Unum; i++)
    {
        printf("Enter a number: ");
        scanf("%d", &Nnum);
        sum += Nnum;
    }
    printf("Sum = %d\n", sum);

    avg = (float)sum/Unum;
    printf("Average of enter number: %f\n", avg);
}

int main()
{
    //Calculate nCr
    long double nfac = 1, rfac = 1, n_rfac = 1, nCr;
    int n, r;

    printf("Enter a value of n-> ");
    scanf("%d", &n);
    printf("Enter a value of r-> ");
    scanf("%d", &r);

    if(r >= 0 && r <= n )
    {
        for(int i=1; i<=n; i++)
        nfac *= i; 
        printf("Value of n! = %Lg\n", nfac);

        for(int i=1; i<=r; i++)
        rfac *= i; 
        printf("Value of r! = %Lg\n", rfac); 
        int temp = n - r;

        for(int i=1; i<=temp; i++)
        n_rfac *= i; 
        printf("Value of (n-r)! = %Lg\n", n_rfac); 

    }
    else
    {
        printf("invalid Number\n");
        goto jump;
    }

    nCr = nfac/(rfac*n_rfac);
    printf("%dC%d = %Lg\n", n, r, nCr);
    jump:
}

int main()
{
    /*
    Make a pattern
    1
    12
    123
    1234
    12345
    */
    int num;

    printf("Enter a value of num-> ");
    scanf("%d", &num);

    for(int i=1; i<=num; i++)
    {
        for(int j=1; j <= i; j++)
        printf("%d", j);

        printf("\n");
    }

}

int main()
{
    /* Make a pattern
    1
    22
    333
    4444
    55555*/
    int num;

    printf("Enter a value of num-> ");
    scanf("%d", &num);

    for(int i=1; i<=num; i++)
    {
        for(int j=1; j <= i; j++)
        printf("%d", i);
        // printf("%3d", i);

        printf("\n");
    }
}

int main()
{
    /* Make a pattern
    1
    23
    456
    78910
    11121314*/
    int num, cnt = 0;

    printf("Enter a value of num-> ");
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j <= i; j++) {
            printf("%4d", ++cnt);
            // printf("%4d", i);
            if(cnt == num)
            goto jump;
        }
        printf("\n");
    }
    jump:
    printf("\n");
}

int main()
{
    /* Make a pattern
        A
       A B
      A B C
     A B C D
    A B C D E
    */
    int num;
    char ch = 'A';
    char ch_end = 'D';
    for(int i=ch; i<=ch_end; i++) {
        for(int k=ch_end; k >= i; k--)
            printf(" ");

        for(int j=ch; j <= i; j++) {
            printf("%c", j);
            printf(" ");
            
        }
        printf("\n");
    }
}