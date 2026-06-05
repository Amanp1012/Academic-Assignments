// 1. Write a C program to find sum of n elements entered by user. (Hint: Use malloc() function to accept elements)

#include <stdio.h>
#include <stdlib.h> // Header file for malloc() function
int main()
{
    int n, i, sum = 0; 
    int *ptr;  // Pointer for dynamic memory allocation

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically using malloc() function
    ptr = (int *)malloc(n * sizeof(int));

    if(ptr == NULL) // Check memory allocation
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }
    for(i = 0; i < n; i++)
    {
        sum = sum + *(ptr + i);
    }
    printf("Sum of elements = %d", sum);
    return 0;
}