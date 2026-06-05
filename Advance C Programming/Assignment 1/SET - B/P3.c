// 3. Write C Program to find area of circle using macros.

#include <stdio.h>     
#define PI 3.14    // Macro to define value of PI
#define AREA(r) (PI * r * r)    // Macro to calculate area of circle
int main()
{
    float r;   
    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area = %.2f", AREA(r));
    return 0; 
}