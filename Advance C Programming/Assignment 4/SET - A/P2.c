// 2. Write a C program to find the length of a string.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100]; // Declare string
    int length;
    printf("Enter a string: ");
    gets(str);

    // Find length of string
    length = strlen(str);
    printf("Length of string = %d", length);
    return 0;
}