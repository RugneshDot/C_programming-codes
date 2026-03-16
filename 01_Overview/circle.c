#include "stdio.h"
#define pi 3.14159


// int main()
// {
//     float radius = 5.0;
//     float area = pi * radius * radius;
//     printf("Area of the circle = %f\n", area); 
//     return 0;
// }

#define AREA(r) (pi * r * r)
int main()
{
    float radius = 5;
    float area = AREA(radius);
    printf("Area of circlr is = %f\n", area);
    return 0;
}