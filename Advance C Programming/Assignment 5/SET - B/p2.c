// 2. Write a C program that accepts a list of integers via command line arguments 
//    and determines the maximum and minimum values among them.

#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
    int i;
    int num;
    int max, min;
    if(argc < 2)
    {
        printf("Error: No integers provided.\n");
        return 1;
    }

    // Initialize max and min with first number
    max = min = atoi(argv[1]);

    // Find maximum and minimum
    for(i = 2; i < argc; i++)
    {
        num = atoi(argv[i]);
        if(num > max)
        {
            max = num;
        }
        if(num < min)
        {
            min = num;
        }
    }
    printf("Maximum Value = %d\n", max);
    printf("Minimum Value = %d\n", min);
    return 0;
}