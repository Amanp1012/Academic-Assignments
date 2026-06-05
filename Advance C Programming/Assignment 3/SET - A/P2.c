// 2. Write a C program to accept array elements dynamically and search a particular element in an array. 

#include <stdio.h> 
#include <stdlib.h>

int main()
{
    int n, i, key, found = 0;
    int *ptr;   // Pointer for dynamic array

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically using maclloc() function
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

    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++)
    {
        if(*(ptr + i) == key)
        {
            found = 1;
            printf("Element found at position %d", i + 1);
            break;
        }
    }

    // If element not found
    if(found == 0)
    {
        printf("Element not found");
    }
    return 0;
}