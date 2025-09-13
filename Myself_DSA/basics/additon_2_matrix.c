#include<stdio.h>

void Addition();
int main(){
    int row,col,i,j;
    printf("Enter the rows and columns of matrix : ");
    scanf("%d %d",&row,&col);

    int A[row][col],B[row][col];
    printf("Enter the elements of 1st matrix");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d",&A[i][j]);
        }
    }

    printf("Enter the element of 2nd matrix");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d",&B[i][j]);
        }
    }

    int numRows = sizeof(A) / sizeof(A[0]);
    int numCols = sizeof(A[0]) / sizeof(A[0][0]);
    int size = numRows * numCols;


    return 0;
}

void Addition(int A[][100],int b[][100],int row, int col){

}