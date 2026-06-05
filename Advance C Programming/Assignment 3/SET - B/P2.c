// 2. Write a C program to accept a matrix of order m × n dynamically (Use array of pointers) and display maximum and minimum element of matrix.

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, j, m, n;
    int **mat;          // Double pointer for matrix
    int max, min;
    printf("Enter number of rows and columns: ");
    scanf("%d%d", &m, &n);

    // Allocate memory for rows
    mat = (int **)malloc(m * sizeof(int *));

    // Allocate memory for columns
    for(i = 0; i < m; i++)
    {
        mat[i] = (int *)malloc(n * sizeof(int));
    }
    // Accept matrix elements
    printf("Enter matrix elements:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    // Initialize maximum and minimum elements
    max = min = mat[0][0];

    // Find maximum and minimum element
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(mat[i][j] > max)
                max = mat[i][j];

            if(mat[i][j] < min)
                min = mat[i][j];
        }
    }
    printf("Maximum Element = %d\n", max);
    printf("Minimum Element = %d\n", min);

    // Free allocated memory
    for(i = 0; i < m; i++)
    {
        free(mat[i]);
    }
    free(mat);
    return 0;
}