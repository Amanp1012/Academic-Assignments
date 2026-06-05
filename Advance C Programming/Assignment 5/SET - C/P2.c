// 2. Write a C program that takes a series of numbers as command line arguments 
//    and computes their average, printing both the sum and the average. 

#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
    int i;
    float sum = 0, average;
    if(argc < 2)
    {
        printf("Error: No numbers provided.\n");
        return 1;
    }

    // Calculate sum of numbers
    for(i = 1; i < argc; i++)
    {
        sum = sum + atof(argv[i]);
    }

    // Calculate average
    average = sum / (argc - 1);
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}