#include <stdio.h>
#define PI 3.14
#define NUM 10

int main()
{
    int radius = 5;

    
    float area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Number = %d\n", NUM);
    
   
    printf("Radius = %d\n", radius);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
