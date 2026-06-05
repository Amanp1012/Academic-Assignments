// 2. Write a C program that echoes back all the command line arguments provided to it, prefixing each argument with its index.


#include <stdio.h>
int main(int argc, char *argv[])
{
    int i;
    // Display all command line arguments with index
    printf("Command Line Arguments:\n");
    for(i = 0; i < argc; i++)
    {
        printf("argv[%d] = %s\n", i, argv[i]);
    }
    return 0;
}