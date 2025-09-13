#include <stdio.h>
#include <stdlib.h>

int **mem_allocate(int n) {
    int **M = (int **)calloc(n, sizeof(int *));
    for (int i = 0; i < n; i++) {
        M[i] = (int *)calloc(n, sizeof(int));
    }
    return M;
}

void inputMatrix(int **mat, int n) {
    printf("Enter the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void displayMatrix(int **mat, int n) {
    printf("Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void Mat_Mul_Rec(int rs1, int cs1, int re1, int ce1, int rs2, int cs2, int re2, int ce2, int **A, int **B, int **C) {
    if (re1 - rs1 == 1 && ce2 - cs2 == 1) {
        C[rs1][cs2] += A[rs1][cs1] * B[rs2][cs2];
        return;
    }

    int mid = (re1 + rs1) / 2;

    Mat_Mul_Rec(rs1, cs1, mid, (cs1 + ce1) / 2, rs2, cs2, (rs2 + re2) / 2, ce2, A, B, C);
    Mat_Mul_Rec(rs1, (cs1 + ce1) / 2, mid, ce1, rs2, cs2, (rs2 + re2) / 2, ce2, A, B, C);
    Mat_Mul_Rec(mid, cs1, re1, (cs1 + ce1) / 2, rs2, (cs2 + ce2) / 2, (rs2 + re2) / 2, ce2, A, B, C);
    Mat_Mul_Rec(mid, (cs1 + ce1) / 2, re1, ce1, rs2, (cs2 + ce2) / 2, (rs2 + re2) / 2, ce2, A, B, C);
}

int main() {
    int n, **A, **B, **C;

    scanf("%d", &n);

    A = mem_allocate(n);
    B = mem_allocate(n);
    C = mem_allocate(n);

    inputMatrix(A, n);
    inputMatrix(B, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0; // Initialize result matrix C
        }
    }

    Mat_Mul_Rec(0, 0, n, n, 0, 0, n, n, A, B, C);

    printf("Matrix A:\n");
    displayMatrix(A, n);

    printf("Matrix B:\n");
    displayMatrix(B, n);

    printf("Matrix C (Result of A * B):\n");
    displayMatrix(C, n);

    return 0;
}
