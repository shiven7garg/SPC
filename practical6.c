#include <stdio.h>

int main()
{
    
    int age = 18;
    float marks = 85.5;
    double price = 99.99;
    char grade = 'A';

    
    short int a = 10;
    long int b = 50000;
    unsigned int c = 100;

    
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Price = %.2lf\n", price);
    printf("Grade = %c\n", grade);

    printf("\nValues with Type Modifiers:\n");
    printf("Short int = %hd\n", a);
    printf("Long int = %ld\n", b);
    printf("Unsigned int = %u\n", c);

    
    printf("\nSizes of Data Types:\n");
    printf("Size of int = %zu bytes\n", sizeof(age));
    printf("Size of float = %zu bytes\n", sizeof(marks));
    printf("Size of double = %zu bytes\n", sizeof(price));
    printf("Size of char = %zu byte\n", sizeof(grade));
    printf("Size of short int = %zu bytes\n", sizeof(a));
    printf("Size of long int = %zu bytes\n", sizeof(b));
    printf("Size of unsigned int = %zu bytes\n", sizeof(c));

    
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", age + a);
    printf("Subtraction = %d\n", age - a);
    printf("Multiplication = %d\n", age * a);
    printf("Division = %d\n", age / a);

    return 0;
}
