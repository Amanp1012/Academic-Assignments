// 2. Write a C program to accept a word and a string. Remove/delete the given word from a string.
//    Example: 
//    If word is = "friends" and the String is = "Hello friends How are You?" The output is: "Hello How are You?"


#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], word[50];
    char *pos;
    int len;
    printf("Enter a string: ");
    gets(str);

    // Accept word to delete
    printf("Enter word to delete: ");
    gets(word);
    len = strlen(word);

    // Search word in string
    pos = strstr(str, word);
    if(pos != NULL)
    {
        // Remove word from string
        memmove(pos, pos + len, strlen(pos + len) + 1);
    }
    printf("String after deletion = %s", str);
    return 0;
}