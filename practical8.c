#include <stdio.h>

int main()
{
    int a, b, c, max;

    
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

   
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

   
    int num = 10;
    float value = 5.75;
    char ch = 'A';

    printf("\nType Casting:\n");

    
    float x = (float)num;
    printf("Integer to Float = %.2f\n", x);

    
    int y = (int)value;
    printf("Float to Integer = %d\n", y);

    
    int z = (int)ch;
    printf("Character to Integer = %d\n", z);

    
    char letter = (char)66;
    printf("Integer to Character = %c\n", letter);

    return 0;
}
