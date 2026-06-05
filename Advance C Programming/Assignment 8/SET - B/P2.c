// 2. Write a C program to display size of the file.

#include <stdio.h>
int main()
{
    FILE *fp;
    long size;
    fp = fopen("student.txt", "r");  // Open file in read mode
    if(fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }
    fseek(fp, 0, SEEK_END);  // Move pointer to end of file
    size = ftell(fp);  // Get current position (file size)
    printf("Size of File = %ld bytes\n", size);
    fclose(fp);  // Close file
    return 0;
}