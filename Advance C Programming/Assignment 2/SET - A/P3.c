// 3. Write a C program to perform arithmetic operations using pointers.

#include <stdio.h> 
int main()
{
    int a, b;     
    int *p1, *p2;     // Declare pointer variables

    // Store addresses in pointers
    p1 = &a;
    p2 = &b;
    printf("Enter two integers: ");
    scanf("%d%d", p1, p2);

    printf("Addition = %d\n", *p1 + *p2);
    printf("Subtraction = %d\n", *p1 - *p2);
    printf("Multiplication = %d\n", *p1 * *p2);
    printf("Division = %d\n", *p1 / *p2);
    printf("Modulus = %d\n", *p1 % *p2);
    return 0; 
}