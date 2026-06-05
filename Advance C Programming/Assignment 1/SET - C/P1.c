// 1.	Write a macro SI that will compute the simple interest. Accept principal amount, rate and time from the user.


#include <stdio.h>   
#define SI(p,r,t) ((p * r * t) / 100)      // Macro to calculate Simple Interest
int main()
{
    float p, r, t;     
    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate: ");
    scanf("%f", &r);

    printf("Enter Time: ");
    scanf("%f", &t);

    printf("Simple Interest = %.2f", SI(p,r,t));
    return 0;     
}