// 5. Write a C program that takes multiple strings as command line arguments and prints the length of each string

#include <stdio.h>
#include <string.h>
int main(int argc, char *argv[])
{
    int i;
    if(argc < 2)
    {
        printf("Error: No strings provided.\n");
        return 1;
    }
    // Display length of each string
    printf("String Lengths:\n");
    for(i = 1; i < argc; i++)
    {
        printf("%s = %d\n", argv[i], strlen(argv[i]));
    }
    return 0;
}