//3. Write a C program that accepts a series of integers as command line arguments and calculates their sum. 
//   Handle invalid input gracefully by printing an error message.


#include <stdio.h>
#include <stdlib.h> 
#include <ctype.h>
int main(int argc, char *argv[])
{
    int i, j, sum = 0;
    if(argc < 2)
    {
        printf("Error: No integers provided.\n");
        return 1;
    }
    for(i = 1; i < argc; i++)
    {
        // Validate argument
        for(j = 0; argv[i][j] != '\0'; j++)
        {
            if(!isdigit(argv[i][j]))
            {
                printf("Error: '%s' is not a valid integer.\n", argv[i]);
                return 1;
            }
        }
        // Convert string to integer and add to sum
        sum = sum + atoi(argv[i]);
    }
    printf("Sum = %d\n", sum);
    return 0;
}