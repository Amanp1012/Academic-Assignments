// 4. Write a C program to find the first capital letter in a string using recursion.

#include <stdio.h>
char firstCapital(char str[], int index) // Recursive function
{
    if(str[index] == '\0')
        return '\0';

    if(str[index] >= 'A' && str[index] <= 'Z')
        return str[index];

    // Recursive call
    return firstCapital(str, index + 1);
}
int main()
{
    char str[100];
    char result;
    printf("Enter a string: ");
    gets(str);
    
    // Function call
    result = firstCapital(str, 0);

    if(result != '\0')
        printf("First Capital Letter = %c", result);
    else
        printf("No Capital Letter Found");
    return 0;
}