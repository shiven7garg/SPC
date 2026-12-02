
#include <stdio.h>


int x = 100;

void display()
{
   
    static int s = 0;

    s++;

    printf("Stat ic variable: %d\n", s);
}

int main()
{
   
    auto int a = 10;


    register int r = 20;


    extern int x;

    printf("AUTO VARIABLE\n");  
    printf("Value of a = %d\n", a);

    printf("\nREGISTER VARIABLE\n");
    printf("Value of r = %d\n", r);

    printf("\nEXTERN VARIABLE\n");
    printf("Value of x = %d\n", x);

    printf("\nSTATIC VARIABLE\n");

    display();
    display();
    display();

    return 0;
}
