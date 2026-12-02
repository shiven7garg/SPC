#include <stdio.h>

#define COLLEGE "ABC College"

int main()
{
   
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    
    const int rollNo = 101;

    
    printf("College Name: %s\n", COLLEGE);
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Roll Number: %d\n", rollNo);

    
    {
        int number = 50;
        printf("Number inside block: %d\n", number);
    }

    return 0;
}
