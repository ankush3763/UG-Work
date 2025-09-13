#include<stdio.h>
#include<stdlib.h>

int **mem_allocation(int row,int col);
void inputMatrix(int **mat, int row,int col);
void multiplication(int **A,int **B,int **C,int r1,int c1,int r2,int c2);
void displayMatrix(int **mat, int row,int col);
void free_memory(int **mat,int row,int col);

int main()
{
    int r1,r2,c1,c2,**A,**B,**R;
    printf("\nEnter the rows and columns of the 1st matrix : ");
    scanf("%d %d",&r1,&c1);
    printf("Enter the rows and columns of the 2nd matrix : ");
    scanf("%d %d",&r2,&c2);
    if(c1!=r2){
        printf("Matrix can't multiply..");
        return 0;
    }

    A=mem_allocation(r1,c1);
    B=mem_allocation(r2,c2);
    R=mem_allocation(r1,c2);

    printf("\nEnter the elements of the 1st Matrix : \n");
    inputMatrix(A,r1,c1);
    printf("\nEnter the elements of the 2nd Matrix : \n");
    inputMatrix(B,r2,c2);

    multiplication(A,B,R,r1,c1,r2,c2);

    printf("\nMatrix A : \n");
    displayMatrix(A,r1,c1);
    printf("\nMatrix B : \n");
    displayMatrix(B,r2,c2);
    printf("\nResult Matrix after addition : \n");
    displayMatrix(R,r1,c2);

    free_memory(A,r1,c1);
    free_memory(B,r2,c2);
    free_memory(R,r1,c2);

    return 0;
}

int **mem_allocation(int row,int col)
{
    int **M=(int **)calloc(row,sizeof(int *));
    for(int i=0;i<row;i++)
    {
        M[i]=(int *)calloc(col,sizeof(int));
    }
    return M;
}

void inputMatrix(int **mat, int row,int col)
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
}

void displayMatrix(int **mat, int row,int col)
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int **A,int **B,int **C,int r1,int c1,int r2,int c2)
{
    for(int i=0;i<r1;i++)
        for(int j=0; j<c2;j++)
            for(int k=0; k<c1; k++)
                C[i][j]+=A[i][k]*B[k][j];
}

void free_memory(int **mat,int row,int col){
    for(int i=0;i<row;i++){
        free(mat[i]);
    }
    free(mat);
}
