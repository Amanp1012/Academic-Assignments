// 2. Write a C program to reverse a string using pointers.

#include <stdio.h>     
#include <string.h>

int main()
{
    char str[100];     
    char *ptr;         // Declare pointer
    int len, i;      

    printf("Enter a string: ");
    gets(str);
    len = strlen(str);
    ptr = str + len - 1;

    printf("Reverse string is: ");
    for(i = 0; i < len; i++)
    {
        printf("%c", *ptr); 
        ptr--;             
    }

    return 0;    
}