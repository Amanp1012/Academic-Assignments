// 2. Write a C program to find maximum and minimum element in an array using a pointer.

#include <stdio.h>
int main()
{
    int arr[100];  // Declare array
    int *ptr;   // Declare pointer
    int n, i;   
    int max, min;     

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Point pointer to first element of array
    ptr = arr;

    // Initialize max and min
    max = min = *ptr;

    // Find maximum and minimum using pointer
    for(i = 1; i < n; i++)
    {
        ptr = arr + i;
        if(*ptr > max)
        {
            max = *ptr;
        }
        if(*ptr < min)
        {
            min = *ptr;
        }
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);
    return 0;
}