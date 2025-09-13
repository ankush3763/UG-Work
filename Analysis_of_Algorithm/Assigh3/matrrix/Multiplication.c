#include<stdio.h>
#include<stdlib.h>

int **mem_allocate(int n);
void inputMatrix(int **mat, int n);
void multiplication(int **A,int **B,int **R,int rsa,int rea,int csa,int cea,int rsb,int reb,int csb,int ceb);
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

    printf("Matrix A :\n");
    displayMatrix(A,n);
    printf("Matrix B :\n");
    displayMatrix(B,n);

    multiplication(A,B,C,0,n,0,n,0,n,0,n);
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

void multiplication(int **A,int **B,int **R,int rsa,int rea,int csa,int cea,int rsb,int reb,int csb,int ceb)
{
    if(rea-rsa==1)
    {
        R[rsa][csb] += A[rsa][csa] * B[rsb][csb];
        return;
    }

    multiplication(A,B,R,rsa,(rsa+rea)/2,csa,(csa+cea)/2,rsb,(rsb+reb)/2,csb,(csb+ceb)/2);
    multiplication(A,B,R,rsa,(rsa+rea)/2,(csa+cea)/2,cea,(rsb+reb)/2,reb,csb,(csb+ceb)/2);

    multiplication(A,B,R,rsa,(rsa+rea)/2,csa,(csa+cea)/2,rsb,(rsb+reb)/2,(csb+ceb)/2,ceb);
    multiplication(A,B,R,rsa,(rsa+rea)/2,(csa+cea)/2,cea,(rsb+reb)/2,reb,(csb+ceb)/2,ceb);

    multiplication(A,B,R,(rsa+rea)/2,rea,csa,(csa+cea)/2,rsb,(rsb+reb)/2,csb,(csb+ceb)/2);
    multiplication(A,B,R,(rsa+rea)/2,rea,(csa+cea)/2,cea,(rsb+reb)/2,reb,csb,(csb+ceb)/2);

    multiplication(A,B,R,(rsa+rea)/2,rea,csa,(csa+cea)/2,rsb,(rsb+reb)/2,(csb+ceb)/2,ceb);
    multiplication(A,B,R,(rsa+rea)/2,rea,(csa+cea)/2,cea,(rsb+reb)/2,reb,(csb+ceb)/2,ceb);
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