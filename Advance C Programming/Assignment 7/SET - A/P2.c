// 2. Define a union called Data that can hold an int, float, or char. Write a C program to input values of different types into 
//    the union and display the values. Note the overwritten values. 


#include <stdio.h>
// Union declaration
union Data
{
    int i; 
    float f;
    char c;
};
int main()
{
    union Data d;
    printf("Enter an Integer Value: ");
    scanf("%d", &d.i);
    printf("\nAfter Storing Integer:\n");
    printf("Integer = %d\n", d.i);

    printf("\nEnter a Float Value: ");
    scanf("%f", &d.f);
    printf("\nAfter Storing Float:\n");
    printf("Float = %.2f\n", d.f);

    printf("\nEnter a Character: ");
    scanf(" %c", &d.c);
    printf("\nAfter Storing Character:\n");
    printf("Character = %c\n", d.c);

    // Displaying all members
    printf("\nDisplaying All Union Members:\n");
    printf("Integer   = %d\n", d.i);
    printf("Float     = %.2f\n", d.f);
    printf("Character = %c\n", d.c);
    return 0;
}