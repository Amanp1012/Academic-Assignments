// 2. Write a macro CALC that will compute the circumference of a circle.

#include <stdio.h> 
#define PI 3.14// Macro to define value of PI
#define CALC(r) (2 * PI * r)// Macro to calculate circumference of circle
int main()
{
    float r;      
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Circumference = %.2f", CALC(r));

    return 0; 
}