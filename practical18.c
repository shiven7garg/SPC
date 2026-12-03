#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers:\n");

    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int n, sum = 0;

    
    printf("Enter the value of N: ");
    scanf("%d", &n);

   
    for(int i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}

#include <stdio.h>

int main()
{
    int i;

   
    printf("Using break:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            break;
        }

        printf("%d ", i);
    }

    
    printf("\n\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }

        printf("%d ", i);
    }

   
    printf("\n\nUsing goto:\n");

    i = 1;

    start:

    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
