// 3. Write a C program to perform arithmetic operations (addition, subtraction, multiplication, division) on two complex numbers using structures and 
//    functions. Each complex number should be stored in a structure with real and imaginary parts. 


#include <stdio.h>
struct Complex
{
    float real;
    float imag;
};

// Function for addition
struct Complex add(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

// Function for subtraction
struct Complex subtract(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

// Function for multiplication
struct Complex multiply(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    result.real = (c1.real * c2.real) - (c1.imag * c2.imag);
    result.imag = (c1.real * c2.imag) + (c1.imag * c2.real);
    return result;
}

// Function for division
struct Complex divide(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    float denominator;
    denominator = (c2.real * c2.real) + (c2.imag * c2.imag);
    result.real = ((c1.real * c2.real) + (c1.imag * c2.imag)) / denominator;
    result.imag = ((c1.imag * c2.real) - (c1.real * c2.imag)) / denominator;
    return result;
}

int main()
{
    struct Complex c1, c2;
    struct Complex sum, diff, prod, quot;
    printf("Enter Real and Imaginary Part of First Complex Number: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter Real and Imaginary Part of Second Complex Number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    // Function calls
    sum = add(c1, c2);
    diff = subtract(c1, c2);
    prod = multiply(c1, c2);
    quot = divide(c1, c2);

    printf("\nAddition = %.2f + %.2fi\n", sum.real, sum.imag);
    printf("Subtraction = %.2f + %.2fi\n", diff.real, diff.imag);
    printf("Multiplication = %.2f + %.2fi\n", prod.real, prod.imag);
    printf("Division = %.2f + %.2fi\n", quot.real, quot.imag);
    return 0;
}