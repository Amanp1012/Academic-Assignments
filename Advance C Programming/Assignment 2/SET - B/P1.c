// 1. Write a C program to swap two numbers using pointer.(Hint: Call by Reference method.)

#include <stdio.h>
void swap(int *a, int *b) // Function to swap two numbers using Call by Reference
{
    int temp;
    temp = *a;
    *a = *b;          // Copy value of b into a
    *b = temp;        // Copy temp value into b
}
int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    swap(&x, &y);    // Call swap function using addresses
    printf("After swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    return 0;
}