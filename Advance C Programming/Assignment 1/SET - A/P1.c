// 1. Write C Program to assign Array size using macro.

#include <stdio.h>
#define SIZE 5 // Macro definition for array size

int main() {
    int arr[SIZE]; // Array of size 5
    int i;

    // Loop variable
    printf("Enter %d elements:\n", SIZE); // Ask user to enter elements
    for (i = 0; i < SIZE; i++) // Loop runs from 0 to arr[SIZE] which is 5
    {
        scanf("%d", &arr[i]); // Store elements in array
    }

    printf("Array elements are:\n"); 
    for (i = 0; i < SIZE; i++)       // Second loop for print array
    {
        printf("%d ", arr[i]); 
    }
    return 0;
}