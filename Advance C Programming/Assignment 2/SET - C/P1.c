// 1. Write a C program to create a calculator with operators + , - , * , / , % , ^ using a pointer.

#include <stdio.h>
#include <math.h>
int main()
{
    int a, b;
    int *p1, *p2; // Declare pointer variables
    char op;

    p1 = &a;
    p2 = &b;

    printf("Enter two numbers: ");
    scanf("%d%d", p1, p2);

    printf("Enter operator (+,-,*,/,%%,^): ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
            printf("Result = %d", *p1 + *p2); //Addition 
            break;
        case '-':
            printf("Result = %d", *p1 - *p2); //Subtraction
            break;
        case '*':
            printf("Result = %d", *p1 * *p2); //Multiplication
            break;
        case '/':
            printf("Result = %d", *p1 / *p2); //Division
            break;
        case '%':
            printf("Result = %d", *p1 % *p2); //Modulus
            break;
        case '^':
            printf("Result = %.0f", pow(*p1, *p2)); //Power
            break;
        default:
            printf("Invalid Operator");
    }
    return 0;
}