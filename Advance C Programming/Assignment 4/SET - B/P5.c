// 5. Write a C program to remove all other characters in a string except alphabets

#include <stdio.h>      // Header file for input and output

int main()
{
    char str[100], result[100];
    int i, j = 0;

    // Accept string from user
    printf("Enter a string: ");
    gets(str);

    // Keep only alphabets
    for(i = 0; str[i] != '\0'; i++)
    {
        if((str[i] >= 'A' && str[i] <= 'Z') ||
           (str[i] >= 'a' && str[i] <= 'z'))
        {
            result[j] = str[i];
            j++;
        }
    }

    result[j] = '\0';   // End the new string

    // Display result
    printf("String after removing non-alphabet characters = %s", result);

    return 0;
}