// 1. Write a C program to find the maximum of two numbers using pointers.

#include <stdio.h>
int main()
{
    int a, b;        
    int *p1, *p2;    // Declare two pointer variables

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    p1 = &a;
    p2 = &b;

    if(*p1 > *p2)
    {
        printf("Maximum = %d", *p1);
    }
    else
    {
        printf("Maximum = %d", *p2);
    }
    return 0; 
}