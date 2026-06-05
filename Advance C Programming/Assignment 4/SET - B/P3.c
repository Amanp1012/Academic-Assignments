// 3. Write a C Program to replace lowercase characters by uppercase & vice-versa.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], upper[100], lower[100];
    printf("Enter a string: ");
    gets(str);

    strcpy(upper, str);  // Copy original string
    strcpy(lower, str);

    strupr(upper);  // Convert to uppercase
    strlwr(lower);  // Convert to lowercase

    printf("Uppercase String = %s\n", upper);
    printf("Lowercase String = %s\n", lower);

    return 0;
}