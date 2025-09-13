/**3.	Write a recursive procedure to Add two matrices.*/

#include <stdio.h>

void addMatrices(int A[][100], int B[][100], int C[][100], int row, int col, int i, int j){
    if (i >= row)
        return;

    if (j >= col) {
        addMatrices(A, B, C, row, col, i + 1, 0);
        return;
    }

    C[i][j] = A[i][j] + B[i][j];
    addMatrices(A, B, C, row, col, i, j + 1);
}

void displayMatrix(int matrix[][100], int row, int col){
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int row, col;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &row, &col);

    int A[100][100], B[100][100], C[100][100];

    printf("Enter elements of matrix A:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    addMatrices(A, B, C, row, col,0,0);

    printf("Matrix A:\n");
    displayMatrix(A, row, col);

    printf("Matrix B:\n");
    displayMatrix(B, row, col);

    printf("Sum of matrices A and B:\n");
    displayMatrix(C, row, col);

    return 0;
}
