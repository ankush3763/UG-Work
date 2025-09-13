#include <stdio.h>
#include <stdlib.h>

int** MemAlloc(int n);
void Matrix_Input(int **M, int n);
int Sub_Recursion(int rs, int cs, int re, int ce, int **A, int **B, int **C);
void Display(int **M, int n);

int main() {
   int i, j, n, **A, **B, **C;

   printf("Enter the order of the square matrices: ");
   scanf("%d", &n);

   A = MemAlloc(n);
   B = MemAlloc(n);
   C = MemAlloc(n);

   printf("Enter the elements of matrix A:\n");
   Matrix_Input(A, n);

   printf("Enter the elements of matrix B:\n");
   Matrix_Input(B, n);

   Sub_Recursion(0, 0, n, n, A, B, C);

   printf("Matrix A:\n");
   Display(A, n);

   printf("Matrix B:\n");
   Display(B, n);

   printf("Resultant Matrix (A x B):\n");
   Display(C, n);

   return 0;
}

int** MemAlloc(int n) {
   int **M, i;
   M = (int**)calloc(n, sizeof(int*));
   for (i = 0; i < n; i++) {
       M[i] = (int*)calloc(n, sizeof(int));
   }
   return M;
}

void Matrix_Input(int **M, int n) {
   int i, j;
   for (i = 0; i < n; i++) {
       for (j = 0; j < n; j++) {
           scanf("%d", &M[i][j]);
       }
   }
}

int Sub_Recursion(int rs, int cs, int re, int ce, int **A, int **B, int **C) {
   if (re - rs == 1) {
       C[rs][cs] = A[rs][cs] * B[rs][cs]; // Correct multiplication for base case
       return C[rs][cs];
   }

   int mid = (re + rs) / 2;

   // Compute C11
   C[rs][cs] = Sub_Recursion(rs, cs, mid, mid, A, B, C) + Sub_Recursion(rs, mid, mid, ce, A, B, C);

   // Compute C12
   C[rs][mid] = Sub_Recursion(rs, cs, mid, mid, A, B, C) + Sub_Recursion(rs, mid, mid, ce, A, B, C);

   // Compute C21
   C[mid][cs] = Sub_Recursion(mid, cs, re, mid, A, B, C) + Sub_Recursion(mid, mid, re, ce, A, B, C);

   // Compute C22
   C[mid][mid] = Sub_Recursion(mid, cs, re, mid, A, B, C) + Sub_Recursion(mid, mid, re, ce, A, B, C);

   return C[rs][cs];
}


void Display(int **M, int n) {
   for (int i = 0; i < n; i++) {
       for (int j = 0; j < n; j++) {
           printf("%d ", M[i][j]);
       }
       printf("\n");
   }
}
