#include <stdio.h>
#include <stdlib.h>

int **MemAlloc(int rows, int col);
void multiplyMatrices(int **a, int **b, int **result, int row1, int column1, int row2, int column2, int i, int j, int k);
void displayMatrix(int **matrix, int rows, int cols);
void freeMatrix(int **matrix, int rows);

int main()
{
    int rowA, colA, rowB, colB;

    printf("Enter the number of rows and columns for matrix A: ");
    scanf("%d %d", &rowA, &colA);

    printf("Enter the number of rows and columns for matrix B: ");
    scanf("%d %d", &rowB, &colB);

    if (colA != rowB)
    {
        printf("Matrix multiplication is not possible.\n");
        return 1;
    }

    int **matrixA = MemAlloc(rowA, colA);
    int **matrixB = MemAlloc(rowB, colB);
    int **result = MemAlloc(rowA, colB);

    printf("Enter elements of matrix A:\n");
    for (int i = 0; i < rowA; i++)
    {
        for (int j = 0; j < colA; j++)
        {
            scanf("%d", &matrixA[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for (int i = 0; i < rowB; i++)
    {
        for (int j = 0; j < colB; j++)
        {
            scanf("%d", &matrixB[i][j]);
        }
    }

    multiplyMatrices(matrixA, matrixB, result, rowA, colA, rowB, colB, 0, 0, 0);

    printf("Resultant Matrix:\n");
    displayMatrix(result, rowA, colB);

    freeMatrix(matrixA, rowA);
    freeMatrix(matrixB, rowB);
    freeMatrix(result, rowA);

    return 0;
}

int **MemAlloc(int rows, int cols)
{
    int **matrix = (int **)calloc(rows,sizeof(int*));
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = (int *)calloc(cols, sizeof(int));
    }
    return matrix;
}

void multiplyMatrices(int **a, int **b, int **result, int row1, int column1, int row2, int column2, int i, int j, int k)
{
    if (i >= row1)
    {
        return;
    }

    if (j < column2)
    {
        if (k < column1)
        {
            result[i][j] += a[i][k] * b[k][j];
            multiplyMatrices(a, b, result, row1, column1, row2, column2, i, j, k + 1);
        }
        else
        {
            multiplyMatrices(a, b, result, row1, column1, row2, column2, i, j + 1, 0);
        }
    }
    else
    {
        multiplyMatrices(a, b, result, row1, column1, row2, column2, i + 1, 0, 0);
    }
}

void displayMatrix(int **matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

void freeMatrix(int **matrix, int rows)
{
    for (int i = 0; i < rows; i++)
    {
        free(matrix[i]);
    }
    free(matrix);
}