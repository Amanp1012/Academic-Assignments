// 1. Write a C program that counts and prints the number of command line arguments passed to it. 
//    Ensure it properly displays the program name and the count of arguments.

#include <stdio.h>
int main(int argc, char *argv[])
{
    int i;
    printf("Program Name = %s\n", argv[0]);
    printf("Number of Arguments = %d\n", argc - 1);
    printf("Arguments Passed:\n");
    for(i = 1; i < argc; i++)
    {
        printf("%s\n", argv[i]);
    }
    return 0;
}