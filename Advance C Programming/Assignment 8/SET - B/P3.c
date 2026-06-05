// 3. Write a C program to read a source file and copy only capital letters into destination file. 


#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *source, *destination;
    char ch;
    source = fopen("test.txt", "r");  // Open source file in read mode
    if(source == NULL)
    {
        printf("Source file cannot be opened.\n");
        return 1;
    }
    destination = fopen("destination.txt", "w");  // Open destination file in write mode
    if(destination == NULL)
    {
        printf("Destination file cannot be created.\n");
        fclose(source);
        return 1;
    }

    // Read source file character by character
    while((ch = fgetc(source)) != EOF)
    {
        // Copy only capital letters
        if(isupper(ch))
        {
            fputc(ch, destination);
        }
    }
    printf("Capital letters copied successfully.\n");

    // Close files
    fclose(source);
    fclose(destination);
    return 0;
}