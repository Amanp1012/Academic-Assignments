// 3. Write a C program to print the words ending with letter e in the given sentence.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], word[50];
    int i, j = 0;
    printf("Enter a sentence: ");
    gets(str);
    printf("Words ending with letter e are:\n");

    // Read sentence word by word
    for(i = 0; ; i++)
    {
        // Store characters of a word
        if(str[i] != ' ' && str[i] != '\0')
        {
            word[j++] = str[i];
        } else {
            word[j] = '\0';
            // Check if word ends with e or E
            if(j > 0 && (word[j-1] == 'e' || word[j-1] == 'E'))
            {
                printf("%s\n", word);
            }
            j = 0;
            if(str[i] == '\0')
                break;
        }
    }
    return 0;
}