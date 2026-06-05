// 2. Write C Program to find square of number using macro.

#include <stdio.h>    
#define SQUARE(x) ((x) * (x))  // Macro to calculate square of a number
int main()
{
    int n;  

    // Ask user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Display square using macro
    printf("Square = %d", SQUARE(n));

    return 0; 
}