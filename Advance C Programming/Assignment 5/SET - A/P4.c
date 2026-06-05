// 4. Write a C program that takes floating-point numbers as command line arguments and calculates their product. 
//    Again, ensure that non-numeric inputs are handled appropriately.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
int main(int argc, char *argv[])
{
    int i, j;
    float product = 1.0;
    if(argc < 2)
    {
        printf("Error: No numbers provided.\n");
        return 1;
    }

    // Process command line arguments
    for(i = 1; i < argc; i++)
    {
        // Validate each argument
        for(j = 0; argv[i][j] != '\0'; j++)
        {
            if(!(isdigit(argv[i][j]) || argv[i][j] == '.'))
            {
                printf("Error: '%s' is not a valid floating-point number.\n", argv[i]);
                return 1;
            }
        }
        // Convert string to float and multiply
        product = product * atof(argv[i]);
    }
    printf("Product = %.2f\n", product);
    return 0;
}