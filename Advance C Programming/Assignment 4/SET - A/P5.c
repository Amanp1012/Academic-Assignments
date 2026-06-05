// 5. Write a C program to input a string and check whether a given string is palindrome or not.

#include <stdio.h> 
#include <string.h>
int main()
{
    char str[100], rev[100];
    int i, len, flag = 1;
    printf("Enter a string: ");
    gets(str);

    // Find length of string
    len = strlen(str);

    // Create reverse string
    for(i = 0; i < len; i++)
    {
        rev[i] = str[len - 1 - i];
    }
    rev[i] = '\0';
    for(i = 0; i < len; i++)
    {
        if(str[i] != rev[i])
        {
            flag = 0;
            break;
        }
    }

    // Check palindrome
    if(flag == 1) {
        printf("String is Palindrome");
    } else {
        printf("String is Not Palindrome");
    }
    return 0;
}