// 1. Write a C program to find average of n elements entered by user. (Hint: Use calloc() function to accept elements).

#include <stdio.h> 
#include <stdlib.h>
int main()
{
    int n, i;
    int *ptr;           // Pointer for dynamic memory allocation
    float sum = 0, avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically using calloc()
    ptr = (int *)calloc(n, sizeof(int));

    // Check memory allocation
    if(ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }
    for(i = 0; i < n; i++)  // Calculate sum
    {
        sum = sum + *(ptr + i);
    }
    avg = sum / n;   // Calculate average

    // Display result
    printf("Average = %.2f", avg);
    return 0;
}