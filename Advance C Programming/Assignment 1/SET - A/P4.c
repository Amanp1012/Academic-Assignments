// 4. Write C Program to check given number is even or odd using macros.

#include <stdio.h>
#define EVEN_ODD(n) ((n % 2 == 0) ? "Even" : "Odd")   // Macro to check even or odd number
int main()
{
    int n;     // Variable declaration

    // Ask user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Display result using macro
    printf("%d is %s", n, EVEN_ODD(n));
    return 0;    
}