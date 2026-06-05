
// 1. Write a C program that concatenates all command line arguments into a single string and prints the resulting string.

#include <stdio.h>
#include <string.h>
int main(int argc, char *argv[])
{
    char result[500] = "";    // String to store concatenated result
    int i;
    if(argc < 2)
    {
        printf("Error: No arguments provided.\n");
        return 1;
    }
    for(i = 1; i < argc; i++)
    {
        strcat(result, argv[i]); // Append argument
        // Add space between words
        if(i < argc - 1)
        {
            strcat(result, " ");
        }
    }
    printf("Concatenated String = %s\n", result);
    return 0;
}