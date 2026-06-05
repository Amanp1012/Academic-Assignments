// 1. Write a C program to find the largest and smallest words in a string

#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], word[50];
    char largest[50], smallest[50];
    int i, j = 0, len;

    printf("Enter a string: ");
    gets(str);

    largest[0] = '\0';
    strcpy(smallest, "abcdefghijklmnopqrstuvwxyz");

    // Read each word of string
    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\0')
        {
            word[j++] = str[i];
        } else {
            word[j] = '\0';
            len = strlen(word);

            // Check largest word
            if(len > strlen(largest))
            {
                strcpy(largest, word);
            }

            // Check smallest word
            if(len < strlen(smallest))
            {
                strcpy(smallest, word);
            }
            j = 0;
            if(str[i] == '\0')
                break;
        }
    }

    printf("Largest Word = %s\n", largest);
    printf("Smallest Word = %s\n", smallest);
    return 0;
}