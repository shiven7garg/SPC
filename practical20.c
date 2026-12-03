#include <stdio.h>


int factorial(int n)
{
    int fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}


int isPrime(int n)
{
    if(n <= 1)
    {
        return 0;
    }

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}


void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    
    printf("Enter a number to calculate factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    
    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);

    if(isPrime(n))
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);

    
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
