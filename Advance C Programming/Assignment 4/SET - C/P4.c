// 4. Write a C program to Calculate Length of the String using Pointer.

#include <stdio.h>
int main()
{
    char str[100];  
    char *ptr;
    int length = 0;

    printf("Enter a string: ");
    gets(str);
    ptr = str;

    while(*ptr != '\0')
    {
        length++;  // Increase length count
        ptr++;  // Move pointer to next character
    }
    printf("Length of String = %d", length);
    return 0;
}