#include<stdio.h>
#include<stdlib.h>

int** MemAlloc(int n);
void Matrix_Input(int **M,int n);
int Sub_Recursion(int rs,int cs,int re,int ce,int **A,int **B,int **C);
void  Display(int **M,int n);

int main(){
    int i,j,n,**A,**B,**C;
    printf("Enter the order of the square matrix : ");
    scanf("%d",&n);
    A=MemAlloc(n);
    B=MemAlloc(n);
    C=MemAlloc(n);

    Matrix_Input(A,n);
    Matrix_Input(B,n);
    Sub_Recursion(0,0,n,n,A,B,C);
    printf("Matrix A is : \n");
    Display(A,n);
    printf("Matrix B is : \n");
    Display(B,n);
    printf("Resul Matrix is : \n");
    Display(C,n);

    
    return 0;
}



int** MemAlloc(int n){
    int **M,i;
    M = (int**)calloc(n,sizeof(int*));
    for(i=0;i<n;i++){
        M[i]=(int*)calloc(n,sizeof(int));
    }

    return M;
}
void Matrix_Input(int **M,int n){
    int i,j;
    printf("Enter the matrix : \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            //printf("%d",i);
            scanf("%d",&M[i][j]);
        }
    }
}

int Sub_Recursion(int rs,int cs,int re,int ce,int **A,int **B,int **C){
    if(re-rs==1){
        return C[rs][cs]=A[rs][cs]-B[rs][cs];
    }

    Sub_Recursion(rs,cs,(rs+re)/2,(cs+ce)/2,A,B,C);
    Sub_Recursion(rs,(cs+ce)/2,(rs+re)/2,ce,A,B,C);
    Sub_Recursion((rs+re)/2,cs,re,(cs+ce)/2,A,B,C);
    Sub_Recursion((rs+re)/2,(cs+ce)/2,re,ce,A,B,C);

}

void Display(int **M,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",M[i][j]);
        }
        printf("\n");
    }
}


