// 3. Write a C program to read a text file and count number of lines, characters and words from it. 


#include <stdio.h>
int main()
{
    FILE *fp; // File pointer
    char ch;
    int lines = 0;
    int words = 0;
    int characters = 0;

    // Open file in read mode
    fp = fopen("test.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }

    // Read file character by character
    while((ch = fgetc(fp)) != EOF)
    {
        characters++;
        if(ch == '\n') // Count lines
        {
            lines++;
        }
        if(ch == ' ' || ch == '\n' || ch == '\t') // Count words
        {
            words++;
        }
    }

    // If file is not empty
    if(characters > 0)
    {
        words++;
        lines++;
    }
    printf("\nNumber of Lines      = %d", lines);
    printf("\nNumber of Words      = %d", words);
    printf("\nNumber of Characters = %d\n", characters);
    fclose(fp); // Close file
    return 0;
}