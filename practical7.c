#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    
    printf("\nLogical Operators:\n");
    printf("(a > 5 && b < 10) = %d\n", a > 5 && b < 10);
    printf("(a < 5 || b < 10) = %d\n", a < 5 || b < 10);
    printf("!(a > b) = %d\n", !(a > b));

    
    printf("\nAssignment Operators:\n");
    int c = a;
    printf("Initial value of c = %d\n", c);
    c += 5;
    printf("After c += 5: %d\n", c);
    c -= 2;
    printf("After c -= 2: %d\n", c);

    
    printf("\nIncrement and Decrement:\n");
    int x = 5;
    printf("Initial value of x = %d\n", x);
    x++;
    printf("After increment: %d\n", x);
    x--;
    printf("After decrement: %d\n", x);

    
    printf("\nBitwise Operators:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
