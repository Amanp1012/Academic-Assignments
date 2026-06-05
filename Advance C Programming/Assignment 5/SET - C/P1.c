// 1. Write a C program that takes a string as a command line argument and 
//    converts all uppercase letters to lowercase and vice versa.

#include <stdio.h>
#include <ctype.h>
int main(int argc, char *argv[])
{
    int i;
    if(argc != 2)
    {
        printf("Usage: %s <string>\n", argv[0]);
        return 1;
    }
    // Convert uppercase to lowercase and vice versa
    for(i = 0; argv[1][i] != '\0'; i++)
    {
        if(isupper(argv[1][i]))
        {
            argv[1][i] = tolower(argv[1][i]);
        } else if(islower(argv[1][i]))
        {
            argv[1][i] = toupper(argv[1][i]);
        }
    }
    printf("Converted String = %s\n", argv[1]);
    return 0;
}