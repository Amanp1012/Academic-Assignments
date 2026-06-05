

#include <stdio.h>     
#define MAX(a,b) ((a) > (b) ? (a) : (b))   // Macro to find maximum of two numbers
int main() {
    int a, b;      // Variable declaration

    // Ask user to enter two numbers
    printf("Enter two numbers: \n");
    scanf("%d%d", &a, &b);

    // Display maximum number using macro
    printf("Maximum = %d", MAX(a,b));
    return 0;     
}