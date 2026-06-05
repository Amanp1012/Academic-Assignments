// 5. Write a C program that sorts command line arguments alphabetically 
//    (assuming they are strings) and prints the sorted list.

#include <stdio.h>
#include <string.h>
int main(int argc, char *argv[])
{
    int i, j;
    char temp[100];
    if(argc < 2)
    {
        printf("Error: No strings provided.\n");
        return 1;
    }
    
    // Sort strings alphabetically
    for(i = 1; i < argc - 1; i++)
    {
        for(j = i + 1; j < argc; j++)
        {
            if(strcmp(argv[i], argv[j]) > 0)
            {
                // Swap strings
                strcpy(temp, argv[i]);
                strcpy(argv[i], argv[j]);
                strcpy(argv[j], temp);
            }
        }
    }
    printf("Strings in Alphabetical Order:\n");
    for(i = 1; i < argc; i++)
    {
        printf("%s\n", argv[i]);
    }
    return 0;
}