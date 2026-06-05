// 5. Write C Program to check whether a number is positive, negative or zero using macros.

#include <stdio.h>
#define CHECK(n) ((n > 0) ? "Positive" : ((n < 0) ? "Negative" : "Zero"))    // Macro to check Positive, Negative or Zero
int main()
{
    int n;      // Variable declaration

    // Ask user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Display result using macro
    printf("%d is %s", n, CHECK(n));
    return 0;
}