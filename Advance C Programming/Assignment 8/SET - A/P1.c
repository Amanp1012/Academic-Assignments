// 1. Write a C program to read a text file and display only capital letters from it.

#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *fp; // File pointer
    char ch;

    // Open file in read mode
    fp = fopen("test.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }
    printf("Capital Letters in File:\n");

    // Read file character by character
    while((ch = fgetc(fp)) != EOF)
    {
        // Check if character is uppercase
        if(isupper(ch))
        {
            printf("%c ", ch);
        }
    }
    fclose(fp);  // Close file
    return 0;
}