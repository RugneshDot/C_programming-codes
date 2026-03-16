#include "stdio.h"

int main()
{
    long int sly, HRS, DA, PF;
    printf("Enter your Salary--> ");
    scanf("%ld", &sly);

    HRS = sly*20/100;
    DA = sly*50/100;
    PF = sly*10/100;
    printf("Your HRS = %ld\n", HRS);
    printf("Your DA = %ld\n", DA);
    printf("Your PF = %ld\n", PF);

    printf("Your remain salary is = %ld\n", sly - (HRS+DA+PF));

}