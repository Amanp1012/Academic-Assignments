// 3. Write a C program to implement a simple command line calculator that 
//    accepts an operation (like add, subtract, multiply, divide) followed by two 
//    numbers and performs the specified operation. Handle division by zero errors.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char *argv[])
{
    float num1, num2, result;
    if(argc != 4)
    {
        printf("Usage: %s <operation> <num1> <num2>\n", argv[0]);
        return 1;
    }
    num1 = atof(argv[2]);
    num2 = atof(argv[3]);

    // Perform operation
    if(strcmp(argv[1], "add") == 0)
    {
        result = num1 + num2;
        printf("Result = %.2f\n", result);
    }
    else if(strcmp(argv[1], "subtract") == 0)
    {
        result = num1 - num2;
        printf("Result = %.2f\n", result);
    }
    else if(strcmp(argv[1], "multiply") == 0)
    {
        result = num1 * num2;
        printf("Result = %.2f\n", result);
    }
    else if(strcmp(argv[1], "divide") == 0)
    {
        // Check division by zero
        if(num2 == 0)
        {
            printf("Error: Division by zero is not allowed.\n");
            return 1;
        }
        result = num1 / num2;
        printf("Result = %.2f\n", result);
    } else {
        printf("Error: Invalid operation.\n");
    }
    return 0;
}