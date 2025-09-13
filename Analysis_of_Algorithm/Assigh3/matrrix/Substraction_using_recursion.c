#include<stdio.h>
#include<stdlib.h>

int **mem_allocate(int n);
void inputMatrix(int **mat, int n);
int Mat_Sub_Rec(int rs,int re,int cs,int ce,int **A,int **B,int **C);
void displayMatrix(int **mat, int n);
void free_memory(int **mat,int n);

int main() {

    int n,**A,**B,**C;

    printf("Enter the size of matrix(order should be 2^n) : ");
    scanf("%d",&n);

    A = mem_allocate(n);
    B = mem_allocate(n);
    C = mem_allocate(n);

    printf("Enter the 1st matrix:\n");
    inputMatrix(A,n);
    printf("Enter the 2nd matrix:\n");
    inputMatrix(B,n);

    Mat_Sub_Rec(0,n,0,n,A,B,C);
    printf("Matrix A :\n");
    displayMatrix(A,n);
    printf("Matrix B :\n");
    displayMatrix(B,n);
    printf("Result Matrix :\n");
    displayMatrix(C,n);

    free_memory(A,n);
    free_memory(B,n);
    free_memory(C,n);

    return 0;
}

int **mem_allocate(int n){

    int **M= (int **)calloc(n,sizeof(int));
    for(int i =0;i<n;i++){
        M[i]=(int *)calloc(n,sizeof(int));
    }
    return M;
}

void inputMatrix(int **mat, int n){
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

int Mat_Sub_Rec(int rs,int re,int cs,int ce,int **A,int **B,int **C){

    if(re-rs==1){
        return C[rs][cs]= A[rs][cs]-B[rs][cs];
    }
    Mat_Sub_Rec(rs,(rs+re)/2,cs,(cs+ce)/2,A,B,C);
    Mat_Sub_Rec(rs,(rs+re)/2,(cs+ce)/2,ce,A,B,C);
    Mat_Sub_Rec((rs+re)/2,re,cs,(cs+ce)/2,A,B,C);
    Mat_Sub_Rec((rs+re)/2,re,(cs+ce)/2,ce,A,B,C);

}

void displayMatrix(int **mat, int n){
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void free_memory(int **mat,int n){
    for(int i=0;i<n;i++){
        free(mat[i]);
    }
    free(mat);
}