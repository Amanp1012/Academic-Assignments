// 2. Write a C program to find the number of vowels, consonants, digits and whitespace in a string.

#include <stdio.h>
int main()
{
    char str[100];
    int i;
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    printf("Enter a string: ");
    gets(str);

    // Check each character
    for(i = 0; str[i] != '\0'; i++)
    {
        // Count vowels
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||
           str[i]=='o' || str[i]=='u' ||
           str[i]=='A' || str[i]=='E' || str[i]=='I' ||
           str[i]=='O' || str[i]=='U')
        {
            vowels++;
        }
        // Count consonants
        else if((str[i]>='A' && str[i]<='Z') ||
                (str[i]>='a' && str[i]<='z'))
        {
            consonants++;
        }
        // Count digits
        else if(str[i]>='0' && str[i]<='9')
        {
            digits++;
        }
        // Count white spaces
        else if(str[i]==' ')
        {
            spaces++;
        }
    }
    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);
    printf("Whitespace = %d\n", spaces);
    return 0;
}