// 4. Write a C program to print individual characters of a string in reverse order

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100]; // Declare string
    int i, length;
    printf("Enter a string: ");
    gets(str); // Accept string from user

    // Find length of string
    length = strlen(str);

    // Print characters in reverse order
    printf("Characters in reverse order:\n");
    for(i = length - 1; i >= 0; i--)
    {
        printf("%c ", str[i]);
    }
    return 0;
}