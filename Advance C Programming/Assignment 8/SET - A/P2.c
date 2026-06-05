// 2. Write a C program to copy contents of one file into another file. 


#include <stdio.h>
int main()
{
    FILE *source, *destination;
    char ch;
    source = fopen("test.txt", "r");
    if(source == NULL)
    {
        printf("Source file cannot be opened.\n");
        return 1;
    }
    destination = fopen("destination.txt", "w"); // Open destination file in write mode
    if(destination == NULL)
    {
        printf("Destination file cannot be created.\n");
        fclose(source);
        return 1;
    }

    // Copy contents character by character
    while((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }
    printf("File copied successfully.\n");

    // Close files
    fclose(source);
    fclose(destination);
    return 0;
}