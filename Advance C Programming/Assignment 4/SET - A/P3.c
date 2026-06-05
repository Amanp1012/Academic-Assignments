// 3. Write a C program to copy a string into another.

#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100]; // Declare two strings
    printf("Enter a string: ");
    gets(str1); // Accept string from user

    // Copy str1 to str2
    strcpy(str2, str1);
    printf("Copied string: %s", str2);
    return 0;
}