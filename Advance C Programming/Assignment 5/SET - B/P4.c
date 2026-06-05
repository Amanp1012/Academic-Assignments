// 4. Write a C program that takes a single string as a command line argument and 
//    counts the number of vowels and consonants in it.

#include <stdio.h>
#include <ctype.h>
int main(int argc, char *argv[])
{
    int i;
    int vowels = 0, consonants = 0;
    char ch;
    if(argc != 2)
    {
        printf("Usage: %s <string>\n", argv[0]);
        return 1;
    }
    for(i = 0; argv[1][i] != '\0'; i++)
    {
        ch = tolower(argv[1][i]);

        // Check if character is alphabet
        if(isalpha(ch))
        {
            // Check for vowel
            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u')
            {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    printf("String = %s\n", argv[1]);
    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    return 0;
}