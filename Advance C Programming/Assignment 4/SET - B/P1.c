// 1. Write a C program to concatenating multiple strings.

#include <stdio.h> 
#include <string.h>
int main()
{
    char str1[100], str2[100], str3[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);

    // Concatenate strings
    strcpy(str3, str1); // Copy str1 to str3
    strcat(str3, " ");  // Add space between strings
    strcat(str3, str2); // Concatenate str2 to str3

    printf("Concatenated string: %s", str3);
    return 0;
}