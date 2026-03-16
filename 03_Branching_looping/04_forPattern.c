#include <stdio.h>

int main()
{
    /* Make a pattern
          A
        A B A
      A B C B A
    A B C D C B A 
  A B C D E D C B A 
A B C D E F E D C B A
A B C D E F E D C B A
  A B C D E D C B A 
    A B C D C B A
      A B C B A
        A B A
          A

    */
    char ch = 'A';
    char ch_end = 'Z';
    int i, j, k, l;

    for(i=ch; i<=ch_end; i++){
        //space
        for(j=ch_end; j>=i; j--)
            printf("  ");

        //forward char
        for(k=ch; k<=i; k++)
            printf("%c ", k);

        //backward char
        for(l = k-2; l>=ch; l--)
            printf("%c ", l);

        printf("\n");
    }

    for (i=ch; i<=ch_end; i++)
    {
      //space
      for (j=ch; j<=i; j++)
      printf("  ");

      //forward char
      int x = ch_end;
      for (k=ch; k<= x; k++){
      printf("%c ", k);
      x = ch_end - (i - ch);
      }

      for (l=(x-1); l>=ch; l--)
      printf("%c ", l);

      printf("\n");
    }
  printf("\n");
}