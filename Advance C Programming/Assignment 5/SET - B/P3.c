// 3. Write a C program that takes any number of strings as command line arguments and prints them in reverse order.

#include <stdio.h>
int main(int argc, char *argv[])
{
    int i;
    if(argc < 2)
    {
        printf("Error: No strings provided.\n");
        return 1;
    }

    // Print arguments in reverse order
    printf("Strings in Reverse Order:\n");
    for(i = argc - 1; i >= 1; i--)
    {
        printf("%s\n", argv[i]);
    }
    return 0;
}