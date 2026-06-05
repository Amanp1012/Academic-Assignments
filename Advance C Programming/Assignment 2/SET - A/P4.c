// 4. Write a C program to check whether a given number is even or odd using pointers.

#include <stdio.h>  
int main()
{
    int num;       
    int *ptr;         // Declare pointer variable

    // Store address of num in pointer
    ptr = &num;
    printf("Enter a number: ");
    scanf("%d", ptr);

    if(*ptr % 2 == 0)
    {
        printf("%d is Even", *ptr);
    } else {
        printf("%d is Odd", *ptr);
    }
    return 0; 
}