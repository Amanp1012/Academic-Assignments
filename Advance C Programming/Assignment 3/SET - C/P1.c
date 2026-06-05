// 1. Write a C program to accept two matrix of order m × n dynamically (Use array of pointers) and display multiplication of matrix.

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, j, k;
    int r1, c1, r2, c2;
    int **A, **B, **C;

    // Accept order of first matrix
    printf("Enter rows and columns of First Matrix: ");
    scanf("%d%d", &r1, &c1);

    // Accept order of second matrix
    printf("Enter rows and columns of Second Matrix: ");
    scanf("%d%d", &r2, &c2);

    // Check multiplication condition
    if(c1 != r2)
    {
        printf("Matrix multiplication not possible");
        return 0;
    }

    // Allocate memory for Matrix A
    A = (int **)malloc(r1 * sizeof(int *));
    for(i = 0; i < r1; i++)
    {
        A[i] = (int *)malloc(c1 * sizeof(int));
    }

    // Allocate memory for Matrix B
    B = (int **)malloc(r2 * sizeof(int *));
    for(i = 0; i < r2; i++)
    {
        B[i] = (int *)malloc(c2 * sizeof(int));
    }

    // Allocate memory for Result Matrix C
    C = (int **)malloc(r1 * sizeof(int *));
    for(i = 0; i < r1; i++)
    {
        C[i] = (int *)malloc(c2 * sizeof(int));
    }

    // Accept elements of Matrix A
    printf("Enter elements of First Matrix:\n");
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // Accept elements of Matrix B
    printf("Enter elements of Second Matrix:\n");
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // Initialize result of matrix 
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            C[i][j] = 0;
        }
    }

    // matrix multiplication
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                C[i][j] = C[i][j] + A[i][k] * B[k][j];
            }
        }
    }
    printf("Multiplication of Matrix:\n");
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    // Free allocated memory
    for(i = 0; i < r1; i++)
    {
        free(A[i]);
        free(C[i]);
    }
    for(i = 0; i < r2; i++)
    {
        free(B[i]);
    }
    free(A);
    free(B);
    free(C);
    return 0;
}