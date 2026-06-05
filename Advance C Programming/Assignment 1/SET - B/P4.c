// 4. Write C Program to find cube of number using nested macros.

#include <stdio.h>   
#define SQUARE(x) ((x) * (x))   // Macro to find square of a number
#define CUBE(x) ((x) * SQUARE(x)) // Nested macro to find cube using SQUARE macro
int main()
{
    int n;     
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Cube = %d", CUBE(n));
    return 0;   
}