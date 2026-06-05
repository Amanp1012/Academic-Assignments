// 1. Write C Program to find minimum of three numbers using nested macros.

#include <stdio.h>   
#define MIN(a,b) ((a)<(b)?(a):(b))   // Macro to find minimum between two numbers
#define MIN3(a,b,c) MIN(MIN(a,b),c)  // Nested macro to find minimum of three numbers
int main()
{
    int a, b, c;     // Variable declaration

    // Ask user to enter three numbers
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    // Display minimum number using nested macro
    printf("Minimum = %d", MIN3(a,b,c));
    return 0; 
}