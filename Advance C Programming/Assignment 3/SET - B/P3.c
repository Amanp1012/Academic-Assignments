// 3. Write a C program to accept a matrix of order m × n dynamically (Use array of pointers) and addition of matrix

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, j, m, n;
    int **A, **B, **C; // Double pointers for matrices
    printf("Enter number of rows and columns: ");
    scanf("%d%d", &m, &n);

    // Allocate memory for Matrix A
    A = (int **)malloc(m * sizeof(int *));
    for(i = 0; i < m; i++)
    {
        A[i] = (int *)malloc(n * sizeof(int));
    }

    // Allocate memory for Matrix B
    B = (int **)malloc(m * sizeof(int *));
    for(i = 0; i < m; i++)
    {
        B[i] = (int *)malloc(n * sizeof(int));
    }

    // Allocate memory for Result Matrix C
    C = (int **)malloc(m * sizeof(int *));
    for(i = 0; i < m; i++)
    {
        C[i] = (int *)malloc(n * sizeof(int));
    }

    // Accept elements of Matrix A
    printf("Enter elements of Matrix A:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // Accept elements of Matrix B
    printf("Enter elements of Matrix B:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // matrix addition
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("Addition of Matrix:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    // Free allocated memory
    for(i = 0; i < m; i++)
    {
        free(A[i]);
        free(B[i]);
        free(C[i]);
    }
    free(A);
    free(B);
    free(C);
    return 0;
}