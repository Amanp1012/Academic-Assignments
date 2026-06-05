// 5. Write C Program to find maximum of three numbers using nested macros.

#include <stdio.h>    
#define MAX(a,b) ((a) > (b) ? (a) : (b))    // Macro to find maximum between two numbers
#define MAX3(a,b,c) MAX(MAX(a,b),c)   // Nested macro to find maximum of three numbers
int main()
{
    int a, b, c;     
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);
    
    printf("Maximum = %d", MAX3(a,b,c));

    return 0;  
}