// 1. Write a C program to counting the number of vowels in a string.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];      // Declare string
    int i, count = 0;

    // Accept string from user
    printf("Enter a string: ");
    gets(str);

    // Counting vowels
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||
           str[i]=='o' || str[i]=='u' ||
           str[i]=='A' || str[i]=='E' || str[i]=='I' ||
           str[i]=='O' || str[i]=='U')
        {
            count++;
        }
    }
    printf("Number of vowels = %d", count);
    return 0;
}