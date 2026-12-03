#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    
    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter values of b and c: ");
    scanf("%f %f", &b, &c);

    printf("Enter value of p: ");
    scanf("%f", &p);

    
    V = u + a * t;

    S = u * t + 0.5 * a * t * t;

    T = 2 * a + sqrt(b) + 9 * c;

    H = sqrt(b * b + p * p);

   
    printf("\nResults:\n");
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
