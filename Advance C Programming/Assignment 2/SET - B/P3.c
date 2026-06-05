// 3. Write a C program to sort an array of integers in ascending / descending order using pointer.

#include <stdio.h>
int main()
{
    int arr[100];   // Declare array
    int *ptr;   // Declare pointer
    int n, i, j, temp; 
    int choice;

    // Take size of array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Take array elements from user
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    // Point pointer to array
    ptr = arr;

    // Ask user for sorting choice
    printf("1. Ascending Order\n");
    printf("2. Descending Order\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Sorting using pointer
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            // Ascending order
            if(choice == 1 && *(ptr+i) > *(ptr+j))
            {
                temp = *(ptr+i);
                *(ptr+i) = *(ptr+j);
                *(ptr+j) = temp;
            }
            // Descending order
            if(choice == 2 && *(ptr+i) < *(ptr+j))
            {
                temp = *(ptr+i);
                *(ptr+i) = *(ptr+j);
                *(ptr+j) = temp;
            }
        }
    }
    // Display sorted array
    printf("Sorted Array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", *(ptr+i));
    }

    return 0;
}